// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000204c8、FUN_000242f8、FUN_00020f7a、FUN_00020f40，使用字符串 "Sending DELTS to %02x:%02x:%02x:%02x:%02x:%02…"，并访问全局量 LAB_0002459a，根据条件分支处理。
// 名称：FUN_000244ec
// 地址：0x244ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000244ec(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  code *pcVar7;

  iVar1 = FUN_00020e90(0x43);
  if (iVar1 == 0) {
    return -1;
  }
  FUN_000204c8(2,"Sending DELTS to %02x:%02x:%02x:%02x:%02x:%02x",*param_3,param_3[1],param_3[2],
               param_3[3],param_3[4],param_3[5]);
  FUN_000242f8(iVar1,0x11);
  FUN_000242f8(iVar1,2);
  FUN_000242f8(iVar1,0);
  FUN_000242f8(iVar1,0);
  puVar2 = (undefined4 *)FUN_00020f7a(iVar1,0x3f);
  puVar5 = param_2;
  do {
    puVar6 = puVar5;
    puVar3 = puVar2;
    puVar5 = puVar6 + 1;
    *puVar3 = *puVar6;
    puVar2 = puVar3 + 1;
  } while (puVar5 != param_2 + 0xf);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)puVar5;
  *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)((int)puVar6 + 6);
  pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
  if (pcVar7 == (code *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = (*pcVar7)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,param_3,
                      param_1 + 0x44,param_1 + 0xdc,*(undefined4 *)(iVar1 + 8),
                      *(undefined4 *)(iVar1 + 4),0);
    if (iVar4 == 0) goto LAB_0002459a;
  }
  FUN_000204c8(4,"Failed to send DELTS frame");
LAB_0002459a:
  FUN_00020f40(iVar1);
  return iVar4;
}
