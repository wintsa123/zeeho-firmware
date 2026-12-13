// 功能：功能未能确认。
// 名称：EC_GROUP_set_curve_name
// 地址：0x1fde80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_set_curve_name(EC_GROUP *group,int nid)

{
  *(int *)(group + 0x30) = nid;
  return;
}
