// 功能：构造 BlueToothCallBackHandle 对象。
// 名称：BlueToothCallBackHandle
// 地址：0x4731c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallBackHandle::BlueToothCallBackHandle() */

BlueToothCallBackHandle * __thiscall
spbt::BlueToothCallBackHandle::BlueToothCallBackHandle(BlueToothCallBackHandle *this)

{
  int iVar1;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_BTServiceCbk_00068790;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x14) = 3;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1e] = (BlueToothCallBackHandle)0x0;
  iVar1 = sem_init((sem_t *)(this + 0x20),0,1);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothCallBackHandle",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BluetoothCallBackEventHandler/BlueToothCallbackHandle.cpp",
                        "BlueToothCallBackHandle",0x16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
