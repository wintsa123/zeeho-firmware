// 功能：实现 printInternal：输出日志或调试信息；调用 android::ProcessCallStack::printInternal、getpid、strftime、String8::String8、FUN_0001fe4c，使用字符串 "%F %T"，并访问全局量 DAT_00020664，包含循环遍历。
// 名称：printInternal
// 地址：0x20028
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::ProcessCallStack::printInternal(android::Printer&, android::Printer&) const */

void __thiscall
android::ProcessCallStack::printInternal(ProcessCallStack *this,Printer *param_1,Printer *param_2)

{
  __pid_t _Var1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_98;
  tm local_94;
  char acStack_68 [68];

  _Var1 = getpid();
  local_94.tm_sec = *(int *)(this + 0x14);
  local_94.tm_min = *(int *)(this + 0x18);
  local_94.tm_hour = *(int *)(this + 0x1c);
  local_94.tm_mday = *(int *)(this + 0x20);
  local_94.tm_mon = *(int *)(this + 0x24);
  local_94.tm_year = *(int *)(this + 0x28);
  local_94.tm_wday = *(int *)(this + 0x2c);
  local_94.tm_yday = *(int *)(this + 0x30);
  local_94.tm_isdst = *(int *)(this + 0x34);
  local_94.tm_gmtoff = *(long *)(this + 0x38);
  local_94.tm_zone = *(char **)(this + 0x3c);
  strftime(acStack_68,0x40,"%F %T",&local_94);
  String8::String8((String8 *)&local_98,acStack_68);
  FUN_0001fe4c(param_1,_Var1,local_98);
  String8::~String8((String8 *)&local_98);
  for (uVar3 = 0; uVar3 < *(uint *)(this + 8); uVar3 = uVar3 + 1) {
    iVar4 = *(int *)(this + 4) + uVar3 * 0x180;
    uVar2 = *(undefined4 *)(*(int *)(this + 4) + uVar3 * 0x180);
    (*(code *)**(undefined4 **)param_1)(param_1,&DAT_00020664);
    (**(code **)(*(int *)param_1 + 4))
              (param_1,"\"%s\" sysTid=%d",*(undefined4 *)(iVar4 + 0x17c),uVar2);
    CallStack::print((CallStack *)(iVar4 + 4),param_2);
  }
  _Var1 = getpid();
  (*(code *)**(undefined4 **)param_1)(param_1,&DAT_00020664);
  (**(code **)(*(int *)param_1 + 4))(param_1,"----- end %d -----",_Var1);
  (*(code *)**(undefined4 **)param_1)(param_1,&DAT_00020664);
  return;
}
