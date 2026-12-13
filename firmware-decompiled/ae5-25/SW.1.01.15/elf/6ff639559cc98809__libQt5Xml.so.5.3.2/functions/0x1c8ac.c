// 功能：QDomCharacterData：设置 数据。
// 名称：setData
// 地址：0x1c8ac
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::setData(QString const&) */

void QDomCharacterData::setData(QString *param_1)

{
  if (*(int **)param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 8))();
  return;
}
