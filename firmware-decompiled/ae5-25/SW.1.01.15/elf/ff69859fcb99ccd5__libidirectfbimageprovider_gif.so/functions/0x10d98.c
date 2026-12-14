// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、fputc、FUN_00010d14，使用字符串 "(GIFLOADER) ran off the end of my bits"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010d98
// 地址：0x10d98
// 组件：libidirectfbimageprovider_gif.so
// 反编译器：Ghidra 12.2

uint FUN_00010d98(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar7 = *(int *)(param_1 + 0x474);
  iVar8 = iVar7 + param_2;
  if (*(int *)(param_1 + 0x478) <= iVar8) {
    if (*(int *)(param_1 + 0x47c) != 0) {
      if (iVar7 < *(int *)(param_1 + 0x478)) {
        return 0xffffffff;
      }
      fwrite("(GIFLOADER) ran off the end of my bits",1,0x26,stderr);
      fputc(10,stderr);
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x480) + param_1;
    uVar1 = *(undefined1 *)(iVar7 + 0x35a);
    *(undefined1 *)(param_1 + 0x35c) = uVar1;
    uVar2 = *(undefined1 *)(iVar7 + 0x35b);
    *(undefined1 *)(param_1 + 0x35d) = uVar2;
    uVar3 = FUN_00010d14(*(undefined4 *)(param_1 + 4),param_1 + 0x35e,uVar1,uVar2,param_4);
    iVar7 = (uVar3 & 0xff) + 2;
    *(int *)(param_1 + 0x480) = iVar7;
    if ((uVar3 & 0xff) == 0) {
      *(undefined4 *)(param_1 + 0x47c) = 1;
    }
    iVar8 = *(int *)(param_1 + 0x478);
    *(int *)(param_1 + 0x478) = iVar7 * 8;
    iVar7 = (*(int *)(param_1 + 0x474) - iVar8) + 0x10;
    iVar8 = param_2 + iVar7;
  }
  uVar3 = 0;
  if (0 < (int)param_2) {
    uVar4 = 0;
    do {
      uVar6 = uVar4 + iVar7;
      uVar9 = uVar6 & 7;
      uVar5 = uVar6 + 7 & (int)uVar6 >> 0x20;
      if (uVar6 < 0xfffffff9) {
        uVar5 = uVar6;
      }
      if (-1 < (int)-uVar6) {
        uVar9 = -(-uVar6 & 7);
      }
      uVar6 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      uVar3 = uVar3 | ((int)(uint)*(byte *)(param_1 + ((int)uVar5 >> 3) + 0x35c) >> (uVar9 & 0xff) &
                      1U) << uVar6;
    } while (param_2 != uVar4);
  }
  *(int *)(param_1 + 0x474) = iVar8;
  return uVar3;
}
