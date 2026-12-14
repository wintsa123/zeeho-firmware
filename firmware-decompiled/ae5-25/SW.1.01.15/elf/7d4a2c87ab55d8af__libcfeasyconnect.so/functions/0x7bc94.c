// 功能：读取 CFmoto Ride 系统开关：系统属性 persist.sys.CFmoto_Ride 为 "exist" 或非 "yes" 时启用（this[0x18]=1），否则关闭。
// 名称：get_sys_CFmoto_Ride
// 地址：0x7bc94
// 组件：libcfeasyconnect.so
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
