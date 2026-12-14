// 功能：实现 prepared：处理相关业务逻辑；调用 playback::ClientPlayer::prepared，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：prepared
// 地址：0x15034
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* playback::ClientPlayer::prepared() */

void __thiscall playback::ClientPlayer::prepared(ClientPlayer *this)

{
  if ((this[0x14] == (ClientPlayer)0x0) || (*(int **)(this + 0xc) == (int *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00015040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0xc) + 0x24))();
  return;
}
