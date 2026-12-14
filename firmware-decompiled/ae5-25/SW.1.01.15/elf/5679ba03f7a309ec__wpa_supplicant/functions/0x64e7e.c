// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064d0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00064e7e
// 地址：0x64e7e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00064e7e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;

  if ((((*(int *)(param_2 + 0x370) != 0) && (iVar3 = *(int *)(param_3 + 0x80), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0x3c) != 0)) &&
     (iVar3 = FUN_00064d0c(param_1,param_2,*(undefined4 *)(iVar3 + 0x20)), iVar3 < 1)) {
    iVar3 = *(int *)(*(int *)(param_3 + 0x80) + 0x3c);
    iVar5 = *(int *)(iVar3 + 4);
    pcVar6 = *(char **)(iVar3 + 8);
    for (iVar3 = 0; iVar3 != *(int *)(param_2 + 0x370); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x378) + iVar3 * 4);
      if (iVar1 == 0) {
        pcVar4 = pcVar6;
        while( true ) {
          if ((int)(pcVar6 + (iVar5 - (int)pcVar4)) < 4) {
            return 1;
          }
          if ((*pcVar4 == *(char *)(*(int *)(param_2 + 0x374) + iVar3)) && (pcVar4[3] == '\x01'))
          break;
          pcVar4 = pcVar4 + 4;
        }
      }
      else {
        puVar2 = (uint *)(iVar1 + -4);
        while( true ) {
          puVar2 = puVar2 + 1;
          if ((int)*puVar2 < 0) break;
          pcVar4 = pcVar6;
          while( true ) {
            if ((int)(pcVar6 + (iVar5 - (int)pcVar4)) < 4) {
              return 1;
            }
            if (((*pcVar4 == *(char *)(*(int *)(param_2 + 0x374) + iVar3)) &&
                ((*puVar2 & 0xffff) == (uint)*(ushort *)(pcVar4 + 1))) && (pcVar4[3] == '\x01'))
            break;
            pcVar4 = pcVar4 + 4;
          }
        }
      }
    }
  }
  return 0;
}
