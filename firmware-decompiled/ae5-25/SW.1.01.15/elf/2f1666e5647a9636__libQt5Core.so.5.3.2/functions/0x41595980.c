// 功能：构造 QUuid 对象。
// 名称：QUuid
// 地址：0x41595980
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUuid::QUuid(char const*) */

QUuid * __thiscall QUuid::QUuid(QUuid *this,char *param_1)

{
  int iVar1;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_24 = param_1;
  if ((param_1 == (char *)0x0) ||
     (iVar1 = FUN_4159605a(&local_24,this,this + 4,this + 6,this + 8), iVar1 == 0)) {
    FUN_41595e2e(&local_20);
    *(undefined4 *)this = local_20;
    *(undefined4 *)(this + 4) = uStack_1c;
    *(undefined4 *)(this + 8) = uStack_18;
    *(undefined4 *)(this + 0xc) = uStack_14;
    return this;
  }
  return this;
}
