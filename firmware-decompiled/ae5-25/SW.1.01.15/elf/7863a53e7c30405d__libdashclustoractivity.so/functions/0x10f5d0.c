// 功能：功能未能确认；可见对 property_get、strcmp 的调用。
// 名称：get_sys_CFmoto_Ride
// 地址：0x10f5d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::get_sys_CFmoto_Ride() */

void __thiscall CFmoto_Ride::get_sys_CFmoto_Ride(CFmoto_Ride *this)

{
  int iVar1;
  char local_90 [128];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  property_get("persist.sys.CFmoto_Ride",local_90,"exist");
  iVar1 = strcmp(local_90,"exist");
  if ((iVar1 == 0) || (iVar1 = strcmp(local_90,"yes"), iVar1 != 0)) {
    this[0x18] = (CFmoto_Ride)0x1;
  }
  else {
    this[0x18] = (CFmoto_Ride)0x0;
  }
  return;
}
