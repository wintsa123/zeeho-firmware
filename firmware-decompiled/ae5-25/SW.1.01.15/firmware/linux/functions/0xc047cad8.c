// 功能：进程地址诊断：在当前 mm 查找包含 ip 的文件映射 VMA，读取文件路径并用 printk 输出“prefix 文件[ip-起点+长度]”的地址信息。
// 名称：print_vma_addr
// 地址：0xc047cad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_vma_addr(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];

  if (*(int *)(((uint)aiStack_20 & 0xffffe000) + 4) != 0) {
    return;
  }
  iVar4 = *(int *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x178);
  iVar5 = iVar4 + 0x38;
  down_read(iVar5);
  piVar1 = (int *)find_vma(iVar4,param_2);
  if (((piVar1 != (int *)0x0) && (iVar4 = piVar1[0x14], iVar4 != 0)) &&
     (iVar2 = __get_free_pages(0x24000c0,0), iVar2 != 0)) {
    __s = (char *)file_path(iVar4,iVar2,0x1000);
    if (__s < (char *)0xfffff001) {
      pcVar3 = strrchr(__s,0x2f);
      if (pcVar3 != (char *)0x0) {
        __s = pcVar3 + 1;
      }
    }
    else {
      __s = "?";
    }
    aiStack_20[0] = piVar1[1] - *piVar1;
    printk("%s%s[%lx+%lx]",param_1,__s);
    free_pages(iVar2,0);
  }
  up_read(iVar5);
  return;
}
