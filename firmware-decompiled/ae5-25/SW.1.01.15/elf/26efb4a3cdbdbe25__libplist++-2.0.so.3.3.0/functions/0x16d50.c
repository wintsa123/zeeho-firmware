// 功能：实现 GetValue：查询、读取或获取所需数据；调用 PList::Date::GetValue、plist_get_date_val，返回处理结果。
// 名称：GetValue
// 地址：0x16d50
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::GetValue() const */

void PList::Date::GetValue(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  plist_get_date_val(*(undefined4 *)(in_r1 + 4),&local_10,&local_c);
  *in_r0 = local_10;
  in_r0[1] = local_c;
  return;
}
