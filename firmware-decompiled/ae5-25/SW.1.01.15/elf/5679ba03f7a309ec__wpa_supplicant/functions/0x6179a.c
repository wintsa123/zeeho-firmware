// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、memcmp、FUN_00020e90、FUN_0005a6c8、FUN_00020f40，使用字符串 "Requested client was not in this group %02x:%…"，并访问全局量 LAB_000617ac，根据条件分支处理。
// 名称：FUN_0006179a
// 地址：0x6179a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006179a(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  piVar3 = (int *)param_1[2];
  do {
    if (piVar3 == (int *)0x0) {
LAB_000617ac:
      iVar2 = param_1[1];
      FUN_00054846(piVar4,"Requested client was not in this group %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(iVar2 + 4),*(undefined1 *)(iVar2 + 5),*(undefined1 *)(iVar2 + 6),
                   *(undefined1 *)(iVar2 + 7),*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9))
      ;
      return 0xffffffff;
    }
    iVar2 = memcmp(param_2,(void *)((int)piVar3 + 10),6);
    if (iVar2 == 0) {
      if (piVar3[6] != 0) {
        if (-1 < (int)((uint)*(byte *)(piVar3 + 7) << 0x1e)) {
          FUN_00054846(piVar4,"Requested client does not support client discoverability");
          return 0xffffffff;
        }
        FUN_00054846(piVar4,
                     "Schedule GO Discoverability Request to be sent to %02x:%02x:%02x:%02x:%02x:%02x"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        iVar2 = FUN_00020e90(100);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        FUN_0005a6c8(iVar2,3,0);
        piVar4[0x123] = 0xc;
        iVar1 = (**(code **)(*piVar4 + 0x8bc))
                          (*(undefined4 *)(*piVar4 + 0x8ac),param_4,piVar3 + 1,param_1[1] + 4,
                           param_1[1] + 4,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4),200,
                           0);
        if (iVar1 < 0) {
          FUN_00054846(piVar4,"Failed to send Action frame");
        }
        FUN_00020f40(iVar2);
        return 0;
      }
      goto LAB_000617ac;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
