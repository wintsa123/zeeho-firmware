// 功能：选择初始接收窗口与窗口缩放因子：依据缓冲区大小、MSS、用户请求的 initrwnd 与窗口上限计算窗口并写回。
// 名称：tcp_select_initial_window
// 地址：0xc0666418
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066645c) */
/* WARNING: Removing unreachable block (ram,0xc0666464) */

void tcp_select_initial_window
               (uint param_1,uint param_2,uint *param_3,uint *param_4,int param_5,byte *param_6,
               uint param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  uVar2 = *param_4;
  param_1 = param_1 & ~((int)param_1 >> 0x1f);
  if (uVar2 == 0) {
    uVar2 = 0x3fffc000;
    *param_4 = 0x3fffc000;
  }
  if (uVar2 <= param_1) {
    param_1 = uVar2;
  }
  puVar4 = param_4;
  if (param_2 < param_1) {
    iVar1 = __udivsi3(param_1,param_2,param_3,uVar2,param_4);
    param_1 = param_2 * iVar1;
  }
  *param_3 = param_1;
  *param_6 = 0;
  if (param_5 != 0) {
    uVar2 = DAT_c0802c80;
    if (DAT_c0802c80 < 0x28000) {
      uVar2 = 0x28000;
    }
    if (param_1 < uVar2) {
      param_1 = uVar2;
    }
    if (*param_4 <= param_1) {
      param_1 = *param_4;
    }
    if (0xffff < param_1) {
      uVar2 = 1;
      do {
        param_1 = param_1 >> 1;
        if (param_1 < 0x10000) {
          *param_6 = (byte)uVar2;
          uVar3 = 1 << uVar2;
          goto LAB_c06664be;
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 != 0xf);
      uVar2 = 0xe;
      uVar3 = 0x4000;
      *param_6 = 0xe;
      goto LAB_c06664be;
    }
  }
  uVar2 = 0;
  uVar3 = 1;
LAB_c06664be:
  if (uVar3 < param_2) {
    if (param_7 == 0) {
      if (param_2 < 0x5b5) {
        param_7 = 0x14;
      }
      else {
        param_7 = __udivsi3(0x7210,param_2,0,0x5b4,puVar4);
        if (param_7 < 2) {
          param_7 = 2;
        }
      }
    }
    uVar2 = *param_3;
    if (param_2 * param_7 <= *param_3) {
      uVar2 = param_2 * param_7;
    }
    *param_3 = uVar2;
    uVar2 = (uint)*param_6;
  }
  uVar3 = *param_4;
  if ((uint)(0xffff << uVar2) <= *param_4) {
    uVar3 = 0xffff << uVar2;
  }
  *param_4 = uVar3;
  return;
}
