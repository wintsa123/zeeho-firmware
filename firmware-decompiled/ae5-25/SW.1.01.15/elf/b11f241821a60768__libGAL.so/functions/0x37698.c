// 功能：实现 gcoOS_DestroySignal：清理、释放相关资源或注销对象；调用 gcoOS_DeviceControl。
// 名称：gcoOS_DestroySignal
// 地址：0x37698
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DestroySignal(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_148 [8];
  undefined4 local_128;
  undefined4 local_124;

  local_148[0] = 0x10;
  local_128 = 1;
  local_124 = param_2;
  gcoOS_DeviceControl(0,30000,local_148,0x140,local_148,0x140);
  return;
}
