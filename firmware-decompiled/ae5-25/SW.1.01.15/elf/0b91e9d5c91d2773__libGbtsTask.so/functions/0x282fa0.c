// 功能：功能未能确认；检查 uVar1 与掩码 0x8000 按位与的结果是否为零。
// 名称：BKV_Validate
// 地址：0x282fa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028301c) */

void BKV_Validate(short *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;

  if (((param_2 != 0 && param_1 != (short *)0x0) && (uVar3 = 0, 1 < param_2)) && (*param_1 < 0)) {
    do {
      uVar1 = param_1[uVar3];
      if ((uVar1 & 0x8000) == 0) {
        if ((uVar1 & 0x400) == 0) {
          sVar4 = 1;
        }
        else {
          sVar4 = 2;
        }
        if ((uVar1 & 0x300) == 0x300) {
          sVar2 = 2;
        }
        else {
          sVar2 = 1;
        }
        uVar3 = (int)sVar2 * (int)sVar4 + (uVar3 + 1 & 0xffff);
      }
      else {
        uVar3 = uVar3 + 1;
      }
      uVar3 = uVar3 & 0xffff;
    } while (uVar3 < param_2);
  }
  return;
}
