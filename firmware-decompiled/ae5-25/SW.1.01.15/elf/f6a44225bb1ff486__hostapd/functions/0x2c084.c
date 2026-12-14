// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a490、FUN_000337a0、FUN_00029d0c，使用字符串 "WPA: Moving STA %02x:%02x:%02x:%02x:%02x:%02x…"，并访问全局量 LAB_0002c0a6，根据条件分支处理。
// 名称：FUN_0002c084
// 地址：0x2c084
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c084(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    for (piVar4 = (int *)*piVar1; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (piVar4[1] == param_2) goto LAB_0002c0a6;
    }
    piVar4 = (int *)FUN_0002a490(piVar1,param_2);
    if (piVar4 == (int *)0x0) {
      return 0xffffffff;
    }
LAB_0002c0a6:
    if ((int *)param_1[1] != piVar4) {
      if (*(int *)((int)piVar4 + 0x44) == 3) {
        return 0xffffffff;
      }
      FUN_000337a0(2,
                   "WPA: Moving STA %02x:%02x:%02x:%02x:%02x:%02x to use group state machine for VLAN ID %d"
                   ,(char)param_1[2],*(undefined1 *)((int)param_1 + 9),
                   *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                   (char)param_1[3],*(undefined1 *)((int)param_1 + 0xd),param_2);
      iVar3 = param_1[1];
      iVar2 = *(int *)*param_1;
      if (piVar4 != (int *)iVar2) {
        *(int *)((int)piVar4 + 0x15c) = *(int *)((int)piVar4 + 0x15c) + 1;
      }
      FUN_00029d0c(iVar2,iVar3);
      param_1[1] = (int)piVar4;
    }
  }
  return 0;
}
