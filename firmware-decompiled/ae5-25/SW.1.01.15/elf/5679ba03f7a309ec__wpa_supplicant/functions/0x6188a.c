// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、memcmp、FUN_00020888，使用字符串 "Client was not in this group"，并访问全局量 LAB_0006189c，根据条件分支处理。
// 名称：FUN_0006188a
// 地址：0x6188a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006188a(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_4c [52];

  piVar2 = (int *)param_1[2];
  do {
    if (piVar2 == (int *)0x0) {
LAB_0006189c:
      FUN_00054846(*param_1,"Client was not in this group");
      return 5;
    }
    iVar1 = memcmp(param_2,piVar2 + 1,6);
    if (iVar1 == 0) {
      if (piVar2[6] != 0) {
        FUN_00020888(2,"P2P: Presence Request NoA",param_3,param_4);
        pcVar3 = *(code **)(*(int *)*param_1 + 0x8cc);
        if (pcVar3 == (code *)0x0) {
          iVar1 = -1;
        }
        else {
          iVar1 = (*pcVar3)(*(undefined4 *)(*(int *)*param_1 + 0x8ac),param_1[1] + 4,auStack_4c,0x32
                           );
          if (-1 < iVar1) {
            if (iVar1 == 0) {
              FUN_00054846(*param_1,"No NoA being advertized");
              return 0;
            }
            FUN_00020888(2,"P2P: Current NoA",auStack_4c,iVar1);
            return 5;
          }
        }
        FUN_00054846(*param_1,"Failed to fetch current NoA");
        if (iVar1 == -1) {
          return 5;
        }
        return 0;
      }
      goto LAB_0006189c;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
