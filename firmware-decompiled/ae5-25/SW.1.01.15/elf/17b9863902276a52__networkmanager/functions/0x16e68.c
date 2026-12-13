// 功能：通过过程链接表转发对 accessory::ServiceAnnouncer::publish 的调用。
// 名称：publish
// 地址：0x16e68
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void accessory::ServiceAnnouncer::publish(sp *param_1,sp *param_2)

{
  publish(param_1,param_2);
  return;
}
