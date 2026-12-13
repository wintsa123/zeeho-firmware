// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033992e
// 地址：0x33992e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0033992e(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_19;

  if (DAT_b2a39f7a == '\0') {
    param_2 = 0;
  }
  else {
    FUN_00327d18(0xd489995e);
    uVar1 = _DAT_d4899f98;
    FUN_00327c50(0xd489995e);
    if (uVar1 <= param_2) {
      param_2 = uVar1;
    }
    if (9000U - _DAT_f665a584 < param_2) {
      param_2 = 9000 - _DAT_f645a596;
    }
    FUN_00327da0(param_3,_DAT_f645a5a4 + 0xf613a3e2,param_2);
    _DAT_f645a5a4 = _DAT_f645a5a4 + param_2;
    if (8999 < _DAT_f645a5a4) {
      _DAT_b22ba5d6 = 0;
    }
    FUN_00327d1c(0xd41399d6);
    iVar2 = _DAT_8e8da00e - param_2;
    bVar3 = (_DAT_8e8d99f4 & 1) == 0;
    if (bVar3) {
      _DAT_8e7d9a04 = _DAT_8e8d99f4 | 1;
    }
    _DAT_8e8da00e = iVar2;
    func_0x00327c4c(0xb1f59a0c);
    if (bVar3) {
      local_19 = 0;
      FUN_00327b98(_DAT_f5c1a634,&local_19,1);
    }
    if (iVar2 != 0) {
      (**(code **)(*_DAT_62b7994a + 0x70))(_DAT_20339a46);
    }
  }
  return param_2;
}
