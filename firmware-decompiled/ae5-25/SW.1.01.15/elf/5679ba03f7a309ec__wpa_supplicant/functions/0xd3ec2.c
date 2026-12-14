// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d3e74、FUN_00024f92、FUN_000252ba、FUN_000204c8，使用字符串 "Added BSSID %02x:%02x:%02x:%02x:%02x:%02x int…"，并访问全局量 LAB_000d3ecc，根据条件分支处理。
// 名称：FUN_000d3ec2
// 地址：0xd3ec2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d3ec2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
LAB_000d3ecc:
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)FUN_000d3e74();
    FUN_00024f92(&local_20);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_000252ba(0x1c);
      if (puVar2 == (undefined4 *)0x0) goto LAB_000d3ecc;
      puVar2[1] = *param_2;
      *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_2 + 1);
      puVar2[3] = 1;
      puVar2[6] = 10;
      puVar2[4] = local_20;
      puVar2[5] = uStack_1c;
      *puVar2 = *(undefined4 *)(param_1 + 0x21c);
      *(undefined4 **)(param_1 + 0x21c) = puVar2;
      FUN_000204c8(2,
                   "Added BSSID %02x:%02x:%02x:%02x:%02x:%02x into ignore list, ignoring for %d seconds"
                   ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),10);
    }
    else {
      puVar2[4] = local_20;
      puVar2[5] = uStack_1c;
      iVar3 = puVar2[3] + 1;
      puVar2[3] = iVar3;
      if (iVar3 < 6) {
        if (iVar3 == 5) {
          uVar1 = 600;
        }
        else if (iVar3 == 4) {
          uVar1 = 0x78;
        }
        else if (iVar3 == 3) {
          uVar1 = 0x3c;
        }
        else {
          uVar1 = 10;
        }
      }
      else {
        uVar1 = 0x708;
      }
      puVar2[6] = uVar1;
      FUN_000204c8(3,
                   "BSSID %02x:%02x:%02x:%02x:%02x:%02x ignore list count incremented to %d, ignoring for %d seconds"
                   ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),iVar3,puVar2[6]);
    }
    uVar1 = puVar2[3];
  }
  return uVar1;
}
