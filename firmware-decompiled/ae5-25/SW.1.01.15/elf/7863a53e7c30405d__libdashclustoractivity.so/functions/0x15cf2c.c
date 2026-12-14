// 功能：BT960 升级开始槽：设置状态码 9，调用虚表 0x508 更新页面并显示升级进度区域（315,315,708,324）。
// 名称：slot_upgradeBT960Start
// 地址：0x15cf2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::slot_upgradeBT960Start() */

void __thiscall DownloadUpgrade::slot_upgradeBT960Start(DownloadUpgrade *this)

{
  int *piVar1;
  code *pcVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(this + 0xa0) = 9;
  piVar1 = *(int **)(*(int *)(this + 4) + 8);
  pcVar2 = *(code **)(*piVar1 + 0x508);
  QString::QString((QString *)&local_28,"");
  (*pcVar2)(piVar1,0,(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  local_28 = 0x13b;
  uStack_24 = 0x13b;
  local_20 = 0x2c4;
  uStack_1c = 0x144;
  showUnzipProcess(this,0x13b,0x13b,0x2c4,0x144,0);
  return;
}
