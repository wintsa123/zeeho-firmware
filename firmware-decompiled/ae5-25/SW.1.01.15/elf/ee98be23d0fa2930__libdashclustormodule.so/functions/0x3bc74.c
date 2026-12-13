// 功能：QMap：清除内容。
// 名称：clear
// 地址：0x3bc74
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, AdapterPressure>::clear() */

void QMap<QString,AdapterPressure>::clear(void)

{
  undefined4 *in_r0;
  undefined4 local_c [2];

  local_c[0] = *in_r0;
  *in_r0 = &QMapDataBase::shared_null;
  ~QMap((QMap<QString,AdapterPressure> *)local_c);
  return;
}
