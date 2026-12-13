// 功能：功能未能确认；函数体调用了 FUN_414d9afc、FUN_414da414。
// 名称：activateCallbacks
// 地址：0x414da06a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternal::activateCallbacks(QInternal::Callback, void**) */

byte __thiscall QInternal::activateCallbacks(QInternal *this,int param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  piVar2 = (int *)FUN_414d9afc();
  bVar3 = 0;
  if (piVar2 != (int *)0x0) {
    if ((int)this < *(int *)(*piVar2 + 4)) {
      FUN_414da414();
      iVar4 = 0;
      FUN_414da1ba(&local_1c,*piVar2 + *(int *)(*piVar2 + 0xc) + (int)this * 4);
      bVar3 = 0;
      while( true ) {
        if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar4) break;
        bVar1 = (**(code **)(local_1c + (*(int *)(local_1c + 8) + iVar4) * 4 + 0x10))(param_2);
        iVar4 = iVar4 + 1;
        bVar3 = bVar3 | bVar1;
      }
      FUN_414da20c(&local_1c);
    }
    else {
      bVar3 = 0;
    }
  }
  return bVar3;
}
