// 功能：通过单条通用计时器计数读取检查处理器支持情况，正常返回后由调用方合入标志 0x2。
// 名称：FUN_00066006
// 地址：0x66006
// 组件：libcrypto.so.1.1
// 反编译器：Thumb 指令、引用与原始字节复核

ulonglong FUN_00066006(void)
{
  return read_cntvct();  // MRRC p15,1,r0,r1,c14
}
