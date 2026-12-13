// 功能：功能未能确认。
// 名称：aio_return
// 地址：0x422023cc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t aio_return(aiocb *__aiocbp)

{
  return __aiocbp->__return_value;
}
