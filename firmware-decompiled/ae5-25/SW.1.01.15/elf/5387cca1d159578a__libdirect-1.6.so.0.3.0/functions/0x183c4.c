// 功能：实现 direct_hash_remove：清理、释放相关资源或注销对象；调用 FUN_00020984、direct_messages_warn，使用字符串 "direct_hash_remove"，并访问全局量 LAB_00018404，根据条件分支处理。
// 名称：direct_hash_remove
// 地址：0x183c4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_hash_remove(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    return 0x192fa3b5;
  }
  iVar5 = *(int *)(param_1 + 4);
  FUN_00020984(param_2,iVar5);
  iVar1 = extraout_r1;
  piVar2 = piVar4 + extraout_r1 * 2;
  do {
    if (piVar2[1] == 0) {
LAB_00018404:
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("direct_hash_remove","hash.c",0x13a,"key not found");
      }
      return 0x192fa3c6;
    }
    if ((piVar2[1] != -1) && (param_2 == *piVar2)) {
      if (iVar1 != -1) {
        iVar5 = *(int *)(param_1 + 8);
        iVar3 = *(int *)(param_1 + 0xc);
        piVar4[iVar1 * 2 + 1] = -1;
        *(int *)(param_1 + 8) = iVar5 + -1;
        *(int *)(param_1 + 0xc) = iVar3 + 1;
        return 0;
      }
      goto LAB_00018404;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar4 + iVar1 * 2;
    if (iVar5 == iVar1) {
      iVar1 = 0;
      piVar2 = piVar4;
    }
  } while( true );
}
