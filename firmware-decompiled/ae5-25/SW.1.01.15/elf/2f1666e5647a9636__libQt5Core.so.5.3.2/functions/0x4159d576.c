// 功能：功能未能确认；可见对 QMetaObject::static_metacall 的调用。
// 名称：parameterType
// 地址：0x4159d576
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::parameterType(int) const */

int __thiscall QMetaMethod::parameterType(QMetaMethod *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_24 [2];
  int local_1c;
  int *local_18;
  int *local_14;

  iVar3 = *(int *)this;
  if (((iVar3 != 0) && (-1 < param_1)) &&
     (local_24[0] = param_1, iVar1 = FUN_4159f15a(), param_1 < iVar1)) {
    uVar2 = FUN_4159f168(this,param_1);
    local_1c = FUN_4159c856(iVar3,uVar2);
    if (local_1c != 0) {
      return local_1c;
    }
    local_18 = &local_1c;
    local_14 = local_24;
    uVar2 = FUN_4159f180(this);
    QMetaObject::static_metacall(*(undefined4 *)this,0xc,uVar2,&local_18);
    if (local_1c != -1) {
      return local_1c;
    }
  }
  return 0;
}
