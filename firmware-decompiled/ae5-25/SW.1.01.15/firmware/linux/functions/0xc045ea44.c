// 功能：扩容复制 BPF 程序映像：按新大小页对齐用 __vmalloc 分配，mmiocpy 复制旧映像，更新 aux->prog 指向并释放旧内存；新大小不足旧页数时触发 BUG。
// 名称：bpf_prog_realloc
// 地址：0xc045ea44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * bpf_prog_realloc(ushort *param_1,int param_2,uint param_3)

{
  code *pcVar1;
  ushort *__dest;
  uint uVar2;

  if (param_1 == (ushort *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc045eab0);
    (*pcVar1)();
  }
  uVar2 = ~(~(param_2 - 1U >> 0xc) << 0xc) + 1;
  if (uVar2 <= (uint)*param_1 * 0x1000) {
    return param_1;
  }
  __dest = (ushort *)__vmalloc(uVar2,param_3 | 0x24080c2,_DAT_c0836218 | 0x200);
  if (__dest == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  mmiocpy(__dest,param_1,(uint)*param_1 << 0xc);
  *__dest = (ushort)(uVar2 >> 0xc);
  *(ushort **)(*(int *)(__dest + 6) + 0x14) = __dest;
  param_1[6] = 0;
  param_1[7] = 0;
  kfree();
  vfree(param_1);
  return __dest;
}
