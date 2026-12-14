// 功能：实现 RMS：处理相关业务逻辑；调用 webrtc::LevelEstimatorImpl::RMS、ProcessingComponent::is_component_enabled、ProcessingComponent::handle、VectorSignedToFloat、log10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RMS
// 地址：0x3a46e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::RMS() */

undefined4 __thiscall webrtc::LevelEstimatorImpl::RMS(LevelEstimatorImpl *this)

{
  int iVar1;
  double *pdVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;

  iVar1 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    pdVar2 = (double *)ProcessingComponent::handle((ProcessingComponent *)(this + 4),0);
    if (*(int *)(pdVar2 + 1) != 0) {
      if (*pdVar2 != 0.0) {
        dVar4 = (double)VectorSignedToFloat(*(int *)(pdVar2 + 1),
                                            (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar4 = log10(*pdVar2 / (dVar4 * 1073741824.0));
        dVar4 = dVar4 * 10.0;
        if (0.0 < dVar4) {
          dVar4 = 0.0;
        }
        else if (dVar4 < -127.0) {
          dVar4 = -127.0;
        }
        *pdVar2 = 0.0;
        *(undefined4 *)(pdVar2 + 1) = 0;
        return (int)(longlong)(0.5 - dVar4);
      }
    }
    *pdVar2 = 0.0;
    uVar3 = 0x7f;
    *(undefined4 *)(pdVar2 + 1) = 0;
  }
  return uVar3;
}
