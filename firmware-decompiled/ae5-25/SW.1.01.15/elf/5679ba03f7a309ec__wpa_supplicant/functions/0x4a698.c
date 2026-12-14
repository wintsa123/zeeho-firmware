// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00061934，使用字符串 "P2P: sup:%p ssid:%p disabled:%d p2p:%d mode:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a698
// 地址：0x4a698
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004a698(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  for (iVar3 = *param_1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
    for (piVar2 = (int *)**(int **)(iVar3 + 0xcc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_000204c8(2,"P2P: sup:%p ssid:%p disabled:%d p2p:%d mode:%d",iVar3,piVar2,piVar2[0x8e],
                   piVar2[0xae],piVar2[0x8c]);
      if (((piVar2[0x8e] == 0) && (piVar2[0xae] != 0)) && (piVar2[0x8c] == 3)) {
        iVar1 = FUN_00061934(*(undefined4 *)(iVar3 + 0xb50));
        iVar4 = iVar4 + iVar1;
      }
    }
  }
  return iVar4;
}
