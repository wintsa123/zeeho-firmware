// 功能：为分片下载创建底层流：按资源管理器中缓冲区的偏移与长度构造 PreallocatedStreamBuf，并包裹成 DefaultUnderlyingStream 存入任务状态。
// 名称：FUN_00037bd8
// 地址：0x37bd8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

DefaultUnderlyingStream *
FUN_00037bd8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,streambuf *param_4)

{
  uint uVar1;
  PreallocatedStreamBuf *this;
  DefaultUnderlyingStream *pDVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  streambuf *local_14;

  piVar7 = (int *)*param_1;
  uVar4 = piVar7[4];
  iVar6 = piVar7[5];
  uVar1 = piVar7[6];
  iVar3 = piVar7[7];
  uVar5 = uVar4 + 1;
  local_14 = param_4;
  this = (PreallocatedStreamBuf *)Aws::Malloc("TransferManager",0x30);
  Aws::Utils::Stream::PreallocatedStreamBuf::PreallocatedStreamBuf
            (this,(uchar *)piVar7[2],
             CONCAT44(((iVar6 + (uint)(0xfffffffe < uVar4)) - iVar3) - (uint)(uVar5 < uVar1),
                      uVar5 - uVar1));
  pDVar2 = (DefaultUnderlyingStream *)Aws::Malloc("TransferManager",0x94);
  local_14 = (streambuf *)this;
  Aws::Utils::Stream::DefaultUnderlyingStream::DefaultUnderlyingStream(pDVar2,&local_14);
  if (local_14 != (streambuf *)0x0) {
    Aws::Delete<std::streambuf>(local_14);
  }
  DataMemoryBarrier(0x1b);
  *(DefaultUnderlyingStream **)(*piVar7 + 0x40) = pDVar2;
  DataMemoryBarrier(0x1b);
  return pDVar2;
}
