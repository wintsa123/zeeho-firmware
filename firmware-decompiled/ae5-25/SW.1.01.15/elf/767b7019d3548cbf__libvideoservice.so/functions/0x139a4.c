// 功能：实现 transform：转换、编码或序列化数据；调用 block、video::ServerUiRender::transform、operator_new、Parameter::Parameter、Parameter::readInt，使用字符串 "<3>[video][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：transform
// 地址：0x139a4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013a4c) */
/* WARNING: Removing unreachable block (ram,0x00013b4a) */
/* WARNING: Removing unreachable block (ram,0x00013a72) */
/* WARNING: Removing unreachable block (ram,0x00013b2a) */
/* WARNING: Removing unreachable block (ram,0x00013a7e) */
/* WARNING: Removing unreachable block (ram,0x00013b18) */
/* WARNING: Removing unreachable block (ram,0x00013bca) */
/* WARNING: Removing unreachable block (ram,0x00013b26) */
/* WARNING: Removing unreachable block (ram,0x00013a86) */
/* WARNING: Removing unreachable block (ram,0x00013a18) */
/* WARNING: Removing unreachable block (ram,0x00013aa2) */
/* WARNING: Removing unreachable block (ram,0x00013baa) */
/* WARNING: Removing unreachable block (ram,0x00013ac0) */
/* WARNING: Removing unreachable block (ram,0x00013b8a) */
/* WARNING: Removing unreachable block (ram,0x00013ace) */
/* WARNING: Removing unreachable block (ram,0x00013b6a) */
/* WARNING: Removing unreachable block (ram,0x00013ada) */
/* video::ServerUiRender::transform(Parameter*) */

Parameter * __thiscall video::ServerUiRender::transform(ServerUiRender *this,Parameter *param_1)

{
  Parameter *this_00;
  int iVar1;

  if (param_1 == (Parameter *)0x0) {
    return (Parameter *)0x0;
  }
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,0x200);
  iVar1 = Parameter::readInt((int *)param_1);
  if (iVar1 == 0) {
    LogPrint("<3>[video][%s %s %s %d] ERR: ","","ServerUiRender.cpp","transform",0x67,
             "unknown command\n");
    Parameter::writeInt((int)this_00);
  }
  return this_00;
}
