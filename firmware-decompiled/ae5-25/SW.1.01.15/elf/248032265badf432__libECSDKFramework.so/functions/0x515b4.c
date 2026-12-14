// 功能：关闭内部访问设备并记录日志。
// 名称：close
// 地址：0x515b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAccessDevice::close() */

void __thiscall ECSDKFrameWork::ECSDKAccessDevice::close(ECSDKAccessDevice *this)

{
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:close");
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 0x14))();
  }
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAccessDevice]:close end");
  return;
}
