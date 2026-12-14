// 功能：解压进度转换：进度超过 99 时截为 100，按 0.2 缩放并加 25（25-45 区间）后调用 upgradeProgress。
// 名称：unZIPProgress
// 地址：0x161198
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::unZIPProgress(int) */

void __thiscall Upgrade::unZIPProgress(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  uint in_fpscr;
  double dVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x28c;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::unZIPProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unZIPProgress");
  QDebug::operator<<(pQVar1,0x28c);
  QDebug::~QDebug(aQStack_28);
  if (99 < param_1) {
    param_1 = 100;
  }
  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  upgradeProgress(this,(int)(longlong)(dVar2 * 0.2 + 25.0));
  return;
}
