// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f7a、FUN_0007b150，使用字符串 "IKEV2: Adding Notification payload"，并访问全局量 LAB_0007b20c，根据条件分支处理。
// 名称：FUN_0007b1f0
// 地址：0x7b1f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b1f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_000204c8(2,"IKEV2: Adding Notification payload",param_3,param_4,param_4);
  if (*(short *)(param_1 + 0x298) == 0) {
    FUN_000204c8(3,"IKEV2: No Notify Message Type available");
LAB_0007b20c:
    uVar4 = 0xffffffff;
  }
  else {
    puVar1 = (undefined1 *)FUN_00020f7a(param_2,4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar2 = (undefined1 *)FUN_00020f7a(param_2,1);
    *puVar2 = 0;
    puVar2 = (undefined1 *)FUN_00020f7a(param_2,1);
    *puVar2 = 0;
    FUN_0007b150(param_2,*(undefined2 *)(param_1 + 0x298));
    if (*(short *)(param_1 + 0x298) == 0x11) {
      if (*(uint *)(param_1 + 0x234) == 0xffffffff) {
        FUN_000204c8(3,"IKEV2: No DH Group selected for INVALID_KE_PAYLOAD notifications");
        return 0xffffffff;
      }
      FUN_0007b150(param_2,*(uint *)(param_1 + 0x234) & 0xffff);
      FUN_000204c8(2,"IKEV2: INVALID_KE_PAYLOAD - request DH Group #%d",
                   *(undefined4 *)(param_1 + 0x234));
    }
    else if (*(short *)(param_1 + 0x298) != 0x18) {
      FUN_000204c8(3,"IKEV2: Unsupported Notify Message Type %d");
      goto LAB_0007b20c;
    }
    iVar3 = FUN_00020f7a(param_2,0);
    uVar4 = 0;
    puVar1[3] = (char)(iVar3 - (int)puVar1);
    puVar1[2] = (char)((uint)(iVar3 - (int)puVar1) >> 8);
  }
  return uVar4;
}
