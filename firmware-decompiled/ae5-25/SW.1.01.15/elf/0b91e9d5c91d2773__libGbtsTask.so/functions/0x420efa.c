// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00420efa
// 地址：0x420efa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00420efa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;

  if (DAT_061c000a == '\x04') {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_9b2c0003;
  }
  if ((DAT_aa04001e != '\x01') && (DAT_07f0000a != '\0')) {
    puVar3 = &DAT_39680000;
    iVar1 = (*_DAT_39680000)(&DAT_39680000,param_1,param_2,uVar2,&DAT_39680000,param_1);
    if (iVar1 == 0xff) {
      if (_DAT_3a880048 == 0) {
        iVar1 = (*_DAT_3a880000)(puVar3,0);
        if (iVar1 == 0) {
          return;
        }
        if (7 < DAT_aa04000c) {
          DAT_aa04000c = 7;
        }
      }
      (*_DAT_05200001)(puVar3,param_1,param_2,uVar2);
    }
  }
  return;
}
