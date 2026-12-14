// 功能：实现 aio_return：处理相关业务逻辑；返回处理结果。
// 名称：aio_return
// 地址：0x422023cc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t aio_return(aiocb *__aiocbp)

{
  return __aiocbp->__return_value;
}
