// 功能：功能未能确认。
// 名称：FileAtTop
// 地址：0x189b50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileAtTop() */

bool __thiscall ECSDK_MARKUP::FilePos::FileAtTop(FilePos *this)

{
  if (((int)(*(uint *)(this + 4) << 0x1b) < 0) && (*(int *)(this + 0x14) <= *(int *)(this + 8) + 4))
  {
    return true;
  }
  if ((*(uint *)(this + 4) & 0x20) == 0) {
    return false;
  }
  return *(int *)(this + 0x14) < 5;
}
