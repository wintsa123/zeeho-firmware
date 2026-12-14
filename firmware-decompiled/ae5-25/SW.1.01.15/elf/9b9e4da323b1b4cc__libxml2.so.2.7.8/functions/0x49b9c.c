// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00049c06、LAB_00049c4a，根据条件分支处理，读写参数对象字段，使用常量 0xffffffdf。
// 名称：FUN_00049b9c
// 地址：0x49b9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00049b9c(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar3 = (byte *)*param_1;
  uVar2 = (uint)*pbVar3;
  if ((((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (9 < uVar2 - 0x30)) && (1 < uVar2 - 0x2d)) &&
     ((uVar2 != 0x5f && (uVar2 != 0x7e)))) {
    if (uVar2 == 0x25) {
      if (((9 < pbVar3[1] - 0x30) && (5 < (pbVar3[1] & 0xffffffdf) - 0x41)) ||
         ((9 < pbVar3[2] - 0x30 && (5 < (pbVar3[2] & 0xffffffdf) - 0x41)))) {
LAB_00049c06:
        return 1 - param_3;
      }
    }
    else {
      uVar2 = uVar2 - 0x21 & 0xff;
      if ((0x1f < uVar2) || (-1 < (int)((0x96000fe9U >> uVar2) << 0x1f))) goto LAB_00049c06;
    }
  }
LAB_00049c4a:
  uVar2 = (uint)*pbVar3;
  if (0x19 < uVar2 - 0x61) {
    if ((uVar2 - 0x41 < 0x1a) || (uVar2 - 0x30 < 10)) {
      if (uVar2 == param_2) goto LAB_00049ca0;
      if (uVar2 != 0x25) goto LAB_00049c36;
LAB_00049c48:
      pbVar3 = pbVar3 + 3;
      goto LAB_00049c4a;
    }
    if (((1 < uVar2 - 0x2d) && (uVar2 != 0x5f)) && (uVar2 != 0x7e)) {
      if (uVar2 == 0x25) {
        if (((pbVar3[1] - 0x30 < 10) || ((pbVar3[1] & 0xffffffdf) - 0x41 < 6)) &&
           ((pbVar3[2] - 0x30 < 10 || ((pbVar3[2] & 0xffffffdf) - 0x41 < 6)))) goto LAB_00049c48;
        goto LAB_00049ca0;
      }
      if ((uVar2 != 0x21) && ((uVar2 & 0xfd) != 0x24)) {
        if (uVar2 == 0x28) {
LAB_00049caa:
          if (uVar2 == param_2) goto LAB_00049ca0;
        }
        else if (uVar2 != 0x29) {
          if (uVar2 == 0x2a) goto LAB_00049caa;
          uVar1 = uVar2 - 0x27 & 0xff;
          if (uVar1 < 0x17) {
            if ((int)((0x500031U >> uVar1) << 0x1f) < 0) goto LAB_00049c36;
            if (uVar2 == 0x3a) goto LAB_00049caa;
LAB_00049ca0:
            *param_1 = pbVar3;
            return 0;
          }
          if (uVar2 != 0x40) goto LAB_00049ca0;
        }
      }
    }
  }
LAB_00049c36:
  pbVar3 = pbVar3 + 1;
  goto LAB_00049c4a;
}
