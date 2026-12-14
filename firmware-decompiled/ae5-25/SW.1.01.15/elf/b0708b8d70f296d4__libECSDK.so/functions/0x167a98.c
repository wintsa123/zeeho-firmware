// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0016747c、mDNSPlatformMemSame，操作全局量 LAB_00167ad6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00167a98
// 地址：0x167a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00167a98(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_3c [6];

  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[4] = 0;
  FUN_0016747c(param_1,param_2,param_3,local_3c);
  piVar3 = *(int **)(param_1 + 0x1fc0);
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    while( true ) {
      puVar4 = (undefined4 *)((int)piVar3 + 0x47);
      iVar1 = mDNSPlatformMemSame(local_3c,puVar4,0x14);
      if (iVar1 != 0) break;
      piVar2 = *(int **)(param_1 + 0x1fc0);
      if (piVar2 != piVar3 && piVar2 != (int *)0x0) {
        do {
          iVar1 = mDNSPlatformMemSame(puVar4,(int)piVar2 + 0x47,0x14);
          if (iVar1 != 0) goto LAB_00167ad6;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0 && piVar3 != piVar2);
      }
      local_3c[0] = *puVar4;
      local_3c[1] = *(undefined4 *)((int)piVar3 + 0x4b);
      local_3c[2] = *(undefined4 *)((int)piVar3 + 0x4f);
      local_3c[3] = *(undefined4 *)((int)piVar3 + 0x53);
      local_3c[4] = *(undefined4 *)((int)piVar3 + 0x57);
      FUN_0016747c(param_1,param_2,param_3,local_3c);
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return;
      }
    }
LAB_00167ad6:
    piVar3 = (int *)*piVar3;
  } while( true );
}
