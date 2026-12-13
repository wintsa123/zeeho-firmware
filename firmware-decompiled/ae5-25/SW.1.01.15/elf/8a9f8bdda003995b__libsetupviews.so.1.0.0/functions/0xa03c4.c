// 功能：QString：清除内容。
// 名称：clear
// 地址：0xa03c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QString::clear() */

void QString::clear(void)

{
  undefined4 *in_r0;
  undefined4 *local_c [2];

  local_c[0] = (undefined4 *)*in_r0;
  if (local_c[0] != &QArrayData::shared_null) {
    *in_r0 = &QArrayData::shared_null;
    ~QString((QString *)local_c);
  }
  return;
}
