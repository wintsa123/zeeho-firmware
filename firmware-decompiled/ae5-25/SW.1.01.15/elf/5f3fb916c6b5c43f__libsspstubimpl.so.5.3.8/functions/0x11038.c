// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：processFrame
// 地址：0x11038
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

/* ScreenStreamPlayerStubImpl::processFrame(unsigned char*, unsigned int, unsigned long long) */

undefined4 __thiscall
ScreenStreamPlayerStubImpl::processFrame
          (ScreenStreamPlayerStubImpl *this,uchar *param_1,uint param_2,ulonglong param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"ScreenStreamPlayerStubImpl","mRender is nullptr.",param_2,this,param_1,
                        param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 4))(piVar1,0,param_1,param_2,0xff,0xff);
    uVar2 = 0xffffffff;
    if (iVar3 != -1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}
