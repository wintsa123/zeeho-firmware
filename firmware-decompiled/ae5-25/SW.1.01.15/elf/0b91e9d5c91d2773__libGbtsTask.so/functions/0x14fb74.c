// 功能：实现 sbcCalcCRC：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbcCalcCRC
// 地址：0x14fb74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbcCalcCRC(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar2 = param_2 << (8U - param_1 & 0xff) & 0xffff;
  if (0 < param_1) {
    sVar4 = 0;
    do {
      sVar4 = sVar4 + 1;
      uVar5 = uVar2 ^ *param_3;
      uVar2 = (uVar2 & 0x7fff) << 1;
      bVar3 = (byte)((*param_3 & 0x7f) << 1);
      if ((int)(uVar5 << 0x18) < 0) {
        bVar3 = bVar3 ^ 0x1d;
      }
      *param_3 = bVar3;
    } while (sVar4 < param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
