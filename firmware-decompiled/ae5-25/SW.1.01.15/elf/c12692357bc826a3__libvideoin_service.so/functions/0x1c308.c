// 功能：VideoIn：读取 SignalStatus。
// 名称：getSignalStatus
// 地址：0x1c308
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::VideoIn::getSignalStatus() */

bool videoin::VideoIn::getSignalStatus(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined2 local_14;
  undefined2 uStack_12;

  _local_14 = CONCAT22((short)((uint)in_r3 >> 0x10),0x2004);
  iVar1 = IPC_FunctionCall(0xf,&local_14);
  if (iVar1 != 0) {
    __android_log_print(6,"VideoInImpl","[%s:%d] Remote error: 0x%x\n","getSignalStatus",0x23b,iVar1
                       );
  }
  return iVar1 != 0;
}
