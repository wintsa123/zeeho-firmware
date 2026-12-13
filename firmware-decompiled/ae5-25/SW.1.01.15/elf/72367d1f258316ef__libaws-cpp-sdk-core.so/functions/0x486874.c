// 功能：功能未能确认；函数体调用了 FUN_00481620、FUN_004fbab4。
// 名称：FUN_00486874
// 地址：0x486874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00486874(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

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
      iVar3 = FUN_00486996(param_1,param_2,10);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        if (param_2[5] != param_2[4]) {
          if (*(char *)(param_2[5] + -1 + *param_2) == '\r') {
            param_2[5] = param_2[5] + -1;
          }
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
