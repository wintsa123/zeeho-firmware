// 功能：通过表中偏移 0x1f8 处的函数指针转发调用。
// 名称：GetServerMsg
// 地址：0x1912a
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::GetServerMsg(int*) */

void spfileplayer::SPFilePlayerImpl::GetServerMsg(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00019132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1[2] + 0x1f8))();
  return;
}
