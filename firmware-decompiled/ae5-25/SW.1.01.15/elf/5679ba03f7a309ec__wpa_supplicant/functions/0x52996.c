// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、strlen、FUN_00020f7a、FUN_00052790、FUN_0005297e，使用字符串 "P2P: SD Request for all UPnP services"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052996
// 地址：0x52996
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052996(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  FUN_000204c8(2,"P2P: SD Request for all UPnP services");
  piVar5 = *(int **)(*param_1 + 0x88);
  if (piVar5 == (int *)(*param_1 + 0x88)) {
    FUN_000204c8(2,"P2P: UPnP protocol not available");
    return;
  }
  while( true ) {
    if (piVar5 == (int *)(*param_1 + 0x88)) {
      return;
    }
    sVar1 = strlen((char *)piVar5[3]);
    uVar4 = *param_2 - param_2[1];
    if (uVar4 < sVar1 + 6) break;
    puVar2 = (undefined1 *)FUN_00020f7a(param_2,2,param_2[1],uVar4,param_4);
    FUN_00052790(param_2,2);
    FUN_00052790(param_2,param_3);
    FUN_00052790(param_2,0);
    FUN_00052790(param_2,*(undefined1 *)(piVar5 + 2));
    FUN_000204c8(2,"P2P: Matching UPnP Service: %s",piVar5[3]);
    FUN_0005297e(param_2,piVar5[3]);
    iVar3 = FUN_00020f7a(param_2,0);
    iVar3 = (iVar3 - (int)puVar2) + -2;
    *puVar2 = (char)iVar3;
    puVar2[1] = (char)((uint)iVar3 >> 8);
    piVar5 = (int *)*piVar5;
  }
  return;
}
