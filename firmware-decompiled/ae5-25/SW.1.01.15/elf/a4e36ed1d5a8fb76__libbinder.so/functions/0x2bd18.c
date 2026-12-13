// 功能：Parcel：读取 Aligned。
// 名称：readAligned<int>
// 地址：0x2bd18
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* int android::Parcel::readAligned<int>() const */

int android::Parcel::readAligned<int>(void)

{
  Parcel *in_r0;
  int iVar1;
  int in_r1;
  int local_c [2];

  local_c[0] = in_r1;
  iVar1 = readAligned<int>(in_r0,local_c);
  if (iVar1 != 0) {
    local_c[0] = 0;
  }
  return local_c[0];
}
