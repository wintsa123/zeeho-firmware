// 功能：SetupAudioEffect 信号分发器：case0 发出 exitSig；case1 发出 exitSig 并 deleteLater；case10 校验 exitSig 方法指针并清理。
// 名称：FUN_000a6ea8
// 地址：0xa6ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a6ea8(SetupAudioEffect *param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      SetupAudioEffect::exitSig(param_1);
      return;
    }
    if (param_3 == 1) {
      SetupAudioEffect::exitSig(param_1);
      QObject::deleteLater();
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SetupAudioEffect::exitSig)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
