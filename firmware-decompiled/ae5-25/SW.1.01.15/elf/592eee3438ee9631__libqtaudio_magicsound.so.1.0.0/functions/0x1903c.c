// 功能：功能未能确认；可见函数指针操作。
// 名称：bytesFree
// 地址：0x1903c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::bytesFree() const */

undefined4 __thiscall QMagicsoundAudioOutput::bytesFree(QMagicsoundAudioOutput *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0x14) == 0) || (*(int *)(this + 0x14) == 3)) {
                    /* WARNING: Could not recover jumptable at 0x0001904a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(this + 100) + 0x20))();
    return uVar1;
  }
  return 0;
}
