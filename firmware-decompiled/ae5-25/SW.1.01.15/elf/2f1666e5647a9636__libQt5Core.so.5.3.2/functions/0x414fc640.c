// 功能：实现 angleTo：处理相关业务逻辑；调用 QLineF::angleTo、FUN_414fc954、angle、FUN_414fc2e8，根据条件分支处理，返回处理结果。
// 名称：angleTo
// 地址：0x414fc640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::angleTo(QLineF const&) const */

undefined4 __thiscall QLineF::angleTo(QLineF *this,QLineF *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 extraout_s13;

  iVar1 = FUN_414fc954();
  if ((iVar1 == 0) && (iVar1 = FUN_414fc954(param_1), iVar1 == 0)) {
    fVar2 = (float)angle(this);
    fVar3 = (float)angle(param_1);
    iVar1 = FUN_414fc2e8(fVar3 - fVar2,0x43b40000);
    if (iVar1 == 0) {
      return extraout_s13;
    }
  }
  return 0;
}
