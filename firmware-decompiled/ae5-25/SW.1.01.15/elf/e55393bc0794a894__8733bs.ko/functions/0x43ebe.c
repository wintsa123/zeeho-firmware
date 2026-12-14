// 功能：实现 rtw_register_task_alive：初始化、分配或创建对象并建立所需关联；调用 _rtw_down_sema、rtw_set_rpwm、_rtw_up_sema，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_register_task_alive
// 地址：0x43ebe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_register_task_alive(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = iVar3 + 0xb74;
  _rtw_down_sema(iVar4);
  *(uint *)(iVar3 + 0xb98) = *(uint *)(iVar3 + 0xb98) | param_2;
  if ((*(char *)(iVar3 + 0xc22) == '\x01') && (*(byte *)(iVar3 + 0xb8d) < 2)) {
    bVar1 = *(byte *)(iVar3 + 0xb8d);
    if (*(byte *)(iVar3 + 0xb8c) < 2) {
      rtw_set_rpwm(param_1,2,extraout_r2,*(byte *)(iVar3 + 0xb8c),param_4);
    }
    _rtw_up_sema(iVar4);
    if (bVar1 < 2) {
      if (*(byte *)(iVar3 + 0xb8d) < 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    _rtw_up_sema(iVar4);
    uVar2 = 1;
  }
  return uVar2;
}
