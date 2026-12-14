// 功能：实现 InitializeLocked：初始化、分配或创建对象并建立所需关联；调用 webrtc::AudioProcessingImpl::InitializeLocked、operator_new、AudioBuffer::AudioBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：InitializeLocked
// 地址：0x38376
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::InitializeLocked() */

int __thiscall webrtc::AudioProcessingImpl::InitializeLocked(AudioProcessingImpl *this)

{
  AudioBuffer *pAVar1;
  int iVar2;
  AudioProcessingImpl *pAVar3;

  if (*(int **)(this + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x34) + 4))();
    *(undefined4 *)(this + 0x34) = 0;
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  pAVar1 = operator_new(0x44);
  AudioBuffer::AudioBuffer(pAVar1,*(int *)(this + 0x50),*(int *)(this + 0x44));
  *(AudioBuffer **)(this + 0x34) = pAVar1;
  pAVar1 = operator_new(0x44);
  AudioBuffer::AudioBuffer(pAVar1,*(int *)(this + 0x54),*(int *)(this + 0x44));
  *(AudioBuffer **)(this + 0x38) = pAVar1;
  this[0x4c] = (AudioProcessingImpl)0x0;
  pAVar3 = *(AudioProcessingImpl **)(this + 0x24);
  while( true ) {
    if (pAVar3 == this + 0x24) {
      return 0;
    }
    iVar2 = (**(code **)(**(int **)(pAVar3 + 8) + 8))();
    if (iVar2 != 0) break;
    pAVar3 = *(AudioProcessingImpl **)pAVar3;
  }
  return iVar2;
}
