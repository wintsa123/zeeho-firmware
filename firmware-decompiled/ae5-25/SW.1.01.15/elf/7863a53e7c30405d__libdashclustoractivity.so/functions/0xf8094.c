// 功能：BaseWidget：读取 PropertyTireisLearn。
// 名称：getPropertyTireisLearn
// 地址：0xf8094
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::getPropertyTireisLearn(bool) */

bool __thiscall BaseWidget::getPropertyTireisLearn(BaseWidget *this,bool param_1)

{
  char *pcVar1;
  int iVar2;
  char local_90 [132];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  if (param_1) {
    pcVar1 = "persist.sys.leftTireLearn";
  }
  else {
    pcVar1 = "persist.sys.rightTireLearn";
  }
  property_get(pcVar1,local_90,"no");
  iVar2 = strcmp(local_90,"yes");
  return iVar2 == 0;
}
