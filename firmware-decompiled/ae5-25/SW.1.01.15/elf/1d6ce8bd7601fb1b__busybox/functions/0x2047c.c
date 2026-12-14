// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878，使用字符串 "!"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~"，并访问全局量 LAB_000204ac，根据条件分支处理。
// 名称：FUN_0002047c
// 地址：0x2047c
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0002047c(byte *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;

  do {
    uVar3 = (uint)param_1[param_3];
    if (param_4 == 1) {
      uVar2 = uVar3 - 9 & 0xff;
      if (uVar2 == 0x17) {
        return param_1;
      }
      if (uVar2 < 5) {
        cVar4 = uVar3 == 10;
        uVar2 = uVar3;
        goto LAB_000204ac;
      }
LAB_000204ae:
      if (uVar3 == 10) {
        if (param_2 == 1) {
          return param_1;
        }
        param_2 = 1;
      }
    }
    else {
      uVar2 = (uint)*param_1;
      if (param_4 == 2) {
        uVar3 = uVar2 - 9 & 0xff;
        if (uVar3 == 0x17) {
          return param_1;
        }
        if (uVar3 < 5) {
          cVar4 = uVar2 == 10;
          goto LAB_000204ac;
        }
      }
      else if (param_4 == 3) {
        uVar3 = uVar2 - 9 & 0xff;
        if (uVar3 != 0x17) {
          cVar4 = uVar3 < 5;
          goto LAB_000204ac;
        }
      }
      else {
        if (param_4 == 4) {
          pcVar1 = (char *)FUN_0008b878("!\"#$%&\'()*+,-./:;<=>?@[\\]^_`{|}~",uVar3);
          cVar4 = *pcVar1;
          uVar2 = uVar3;
LAB_000204ac:
          uVar3 = uVar2;
          if (cVar4 == '\0') {
            return param_1;
          }
          goto LAB_000204ae;
        }
        if (param_4 != 5) {
          return param_1;
        }
        if (9 < uVar3 - 0x30) {
          if ((uVar3 | 0x20) - 0x61 < 0x1a) goto LAB_000204ae;
          if (uVar3 != 0x5f) {
            return param_1;
          }
        }
      }
    }
    if (param_3 == -1) {
      bVar5 = param_1 <= (byte *)*DAT_000d9a80;
    }
    else {
      bVar5 = (byte *)(DAT_000d9a80[1] + -1) <= param_1;
    }
    if (bVar5) {
      return param_1;
    }
    param_1 = param_1 + param_3;
  } while( true );
}
