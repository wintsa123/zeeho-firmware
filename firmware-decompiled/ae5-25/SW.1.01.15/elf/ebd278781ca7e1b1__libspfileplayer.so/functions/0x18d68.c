// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：PE_Set1SegMediaMode
// 地址：0x18d68
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Set1SegMediaMode(unsigned int, unsigned char) */

void spfileplayer::SPFilePlayerImpl::PE_Set1SegMediaMode(uint param_1,uchar param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))(*(int **)(param_1 + 8),param_2);
  return;
}
