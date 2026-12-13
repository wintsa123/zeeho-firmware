// 功能：析构 ECCarCmd 对象。
// 名称：~ECCarCmd
// 地址：0x512b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCarCmd::~ECCarCmd() */

ECCarCmd * __thiscall ECSDKFrameWork::ECCarCmd::~ECCarCmd(ECCarCmd *this)

{
  if (*(ECCarCmd **)(this + 0x34) != this + 0x3c) {
    operator_delete(*(ECCarCmd **)(this + 0x34));
  }
  if (*(ECCarCmd **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(ECCarCmd **)(this + 0x1c));
  }
  if (*(ECCarCmd **)(this + 4) != this + 0xc) {
    operator_delete(*(ECCarCmd **)(this + 4));
  }
  return this;
}
