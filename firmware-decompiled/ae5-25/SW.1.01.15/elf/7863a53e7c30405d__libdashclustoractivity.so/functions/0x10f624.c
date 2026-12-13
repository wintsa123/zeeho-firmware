// 功能：CFmoto_Ride：设置 sys_CFmoto_Ride。
// 名称：set_sys_CFmoto_Ride
// 地址：0x10f624
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::set_sys_CFmoto_Ride() */

void CFmoto_Ride::set_sys_CFmoto_Ride(void)

{
  property_set("persist.sys.CFmoto_Ride","yes");
  return;
}
