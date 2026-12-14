// 功能：实现 timeChanged：处理相关业务逻辑；调用 QTimerInfoList::timeChanged、times、FUN_415ba058、__aeabi_idiv、__aeabi_idivmod，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：timeChanged
// 地址：0x415b97f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::timeChanged(timespec*) */

void __thiscall QTimerInfoList::timeChanged(QTimerInfoList *this,timespec *param_1)

{
  clock_t cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  __time_t local_80;
  long lStack_7c;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  int local_6c;
  timespec local_68;
  undefined4 local_60;
  int local_5c;
  undefined1 auStack_58 [8];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  int local_3c;
  tms tStack_38;

  cVar1 = times(&tStack_38);
  iVar4 = *(int *)(this + 0xc);
  FUN_415ba058(auStack_78,this + 0x1c,this + 4);
  uVar3 = *(undefined4 *)(this + 0x10);
  local_70 = __aeabi_idiv(cVar1 - iVar4);
  uVar3 = __aeabi_idiv((cVar1 - iVar4) * 1000,uVar3);
  __aeabi_idivmod(uVar3,1000);
  local_6c = extraout_r1 * 1000000;
  if (param_1 == (timespec *)0x0) {
    param_1 = &local_68;
  }
  FUN_415ba058(&local_80,auStack_78,&local_70);
  local_60 = 0;
  iVar4 = *(int *)(this + 0x14);
  param_1->tv_sec = local_80;
  param_1->tv_nsec = lStack_7c;
  local_5c = iVar4 * 1000000;
  *(clock_t *)(this + 0xc) = cVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(this + 0x20);
  FUN_415b97b4(auStack_58,param_1);
  FUN_415ba058(&local_50,auStack_58,&local_60);
  local_40 = local_50 * 10;
  local_3c = local_4c * 10;
  puVar2 = (undefined4 *)FUN_415b87e8(&local_40);
  local_48 = *puVar2;
  uStack_44 = puVar2[1];
  FUN_415ba036(&local_70,&local_48);
  return;
}
