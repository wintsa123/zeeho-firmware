// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034542，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038700
// 地址：0x38700
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00038700(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_1b0 [68];
  byte *local_16c;

  *param_3 = 0;
  *param_2 = 0;
  FUN_00034542(param_1 + 0x50,*(undefined4 *)(param_1 + 0x48),auStack_1b0);
  if (local_16c != (byte *)0x0) {
    uVar2 = (uint)*local_16c;
    *param_2 = uVar2;
    if ((int)((uint)local_16c[1] << 0x1d) < 0) {
      uVar1 = local_16c[1] & 3;
      if (uVar1 == 1) {
        iVar3 = uVar2 + 4;
      }
      else {
        if (uVar1 != 3) {
          return;
        }
        iVar3 = uVar2 - 4;
      }
      *param_3 = iVar3;
    }
  }
  return;
}
