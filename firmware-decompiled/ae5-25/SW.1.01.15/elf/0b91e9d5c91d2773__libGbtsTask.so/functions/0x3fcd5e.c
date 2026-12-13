// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fcd5e
// 地址：0x3fcd5e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fcd5e(void)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;

  iVar1 = (*_DAT_00750001)();
  if ((((iVar1 != 0) && (DAT_b9800001 != '\0')) && (DAT_3f84001d != '\0')) && (DAT_7f180003 == '\0')
     ) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_20 = (*_DAT_3f840001)();
    if (DAT_2080000c == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = _DAT_2080000d | 0x10000;
    }
    local_1c = (uint)CONCAT12((char)(uVar2 >> 0x10),0x2c0c);
    local_18 = uVar2 << 0x18;
    local_14 = CONCAT31(local_14._1_3_,(char)(uVar2 >> 8));
    (*_DAT_3ce80001)(0x80,&local_20,0x10);
    (*_DAT_73380001)(&DAT_18440000,2,0,&local_20,0x10);
  }
  return;
}
