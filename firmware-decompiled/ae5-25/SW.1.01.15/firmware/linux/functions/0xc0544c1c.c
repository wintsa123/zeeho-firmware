// 功能：分配链式 scatterlist 表：内联 first_chunk 足够时直接 sg_init_table 初始化，否则调用 __sg_alloc_table 分配剩余条目并初始化，失败时 __sg_free_table 清理返回错误。
// 名称：sg_alloc_table_chained
// 地址：0xc0544c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sg_alloc_table_chained(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0544c9a);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    iVar2 = __sg_alloc_table(param_1,param_2,0x80,0,0x2080020,0xc0544bd9);
    if (iVar2 != 0) {
      uVar3 = 0;
      goto LAB_c0544c76;
    }
  }
  else {
    if (param_2 < 0x81) {
      param_1[2] = param_2;
      param_1[1] = param_2;
      sg_init_table(*param_1);
      return 0;
    }
    iVar2 = __sg_alloc_table(param_1,param_2,0x80,param_3,0x2080020,0xc0544bd9);
    if (iVar2 != 0) {
      if ((uint)param_1[2] < 0x81) {
        return iVar2;
      }
      uVar3 = 1;
LAB_c0544c76:
      __sg_free_table(param_1,0x80,uVar3,0xc0544b95);
      return iVar2;
    }
  }
  return 0;
}
