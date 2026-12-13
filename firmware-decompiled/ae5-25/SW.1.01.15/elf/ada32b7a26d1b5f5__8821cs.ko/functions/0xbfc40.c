// 功能：功能未能确认；检查 param_3 与掩码 8 按位与的结果是否为零。
// 名称：FUN_000bfc40
// 地址：0xbfc40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000bfc40(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 < *(uint *)(param_1 + 0xc0)) {
    if ((param_3 & 8) == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = 1;
    }
    if ((iVar2 << ((param_3 & 7) >> 1) & 0xffU & (uint)*(byte *)(param_2 + (param_3 >> 4))) == 0) {
      uVar1 = 0;
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
      uVar1 = 0;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Offset is too large\n");
    uVar1 = 3;
  }
  return uVar1;
}
