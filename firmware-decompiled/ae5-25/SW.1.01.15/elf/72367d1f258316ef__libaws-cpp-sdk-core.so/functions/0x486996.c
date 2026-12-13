// 功能：功能未能确认；函数体调用了 FUN_00481620、FUN_004fbab4。
// 名称：FUN_00486996
// 地址：0x486996
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00486996(int *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_00481620(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      for (local_c = 0;
          ((uint)(param_1[4] + local_c) < (uint)param_1[5] &&
          (param_3 != *(char *)(local_c + param_1[4] + *param_1))); local_c = local_c + 1) {
      }
      iVar3 = FUN_004842d4(param_1,param_2,local_c);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        if ((uint)param_1[4] < (uint)param_1[5]) {
          param_1[4] = param_1[4] + 1;
        }
        uVar2 = FUN_00481620(param_1);
        iVar3 = FUN_004fbab4(uVar2);
        if (iVar3 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          uVar2 = FUN_00481620(param_2);
          iVar3 = FUN_004fbab4(uVar2);
          if (iVar3 == 0) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = 0;
          }
          cVar1 = FUN_004fbab4(uVar2);
          if (cVar1 == '\x01') {
            uVar2 = 0;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
