// 功能：功能未能确认；根据 param_1 & 0x1c 分派处理分支。
// 名称：dm_acl_find_physical_transport_by_flags
// 地址：0x2644c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00264512) */

void dm_acl_find_physical_transport_by_flags(uint param_1)

{
  switch(param_1 & 0x1c) {
  case 0:
  case 4:
    break;
  case 8:
  case 0xc:
  case 0x10:
  case 0x14:
  case 0x18:
  case 0x1c:
  }
  return;
}
