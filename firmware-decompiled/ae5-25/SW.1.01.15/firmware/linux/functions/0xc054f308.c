// 功能：把目标速率换算为 divider 寄存器编码：向上取整后校验 power-of-two 必须为 2 的幂及位宽上限，支持 divider 表匹配，不合法返回 -EINVAL
// 名称：divider_get_val
// 地址：0xc054f308
// 组件：Linux
// 反编译器：Ghidra 12.2

uint divider_get_val(int param_1,uint param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = (param_1 - 1U) + param_2;
  iVar6 = ((param_1 != 0) - 1) + (uint)CARRY4(param_1 - 1U,param_2);
  if (iVar6 == 0) {
    uVar1 = __udivsi3(iVar5,param_1);
  }
  else {
    __do_div64(iVar5,iVar6,param_3,iVar6,param_4);
    uVar1 = extraout_r2;
  }
  if (param_5 << 0x1e < 0) {
    if (uVar1 == 0) {
      return 0xffffffea;
    }
    if ((uVar1 - 1 & uVar1) != 0) {
      return 0xffffffea;
    }
    if (-1 < param_5 << 0x1f) {
      uVar3 = (1 << (param_4 & 0xff)) - 1;
      uVar1 = 0x1f - LZCOUNT(-uVar1 & uVar1);
      if (uVar1 <= uVar3) {
        uVar3 = uVar1;
      }
      return uVar3;
    }
  }
  else {
    if (param_3 != (uint *)0x0) {
      uVar3 = param_3[1];
      if (uVar3 != 0) {
        puVar2 = param_3;
        uVar4 = uVar3;
        do {
          if (uVar1 == uVar4) {
            if (param_5 << 0x1f < 0) goto LAB_c054f39c;
            if (-1 < param_5 << 0x19) {
              do {
                if (uVar1 == uVar3) {
                  uVar1 = (1 << (param_4 & 0xff)) - 1;
                  if (uVar1 < *param_3) {
                    return uVar1;
                  }
                  return *param_3;
                }
                uVar3 = param_3[3];
                param_3 = param_3 + 2;
              } while (uVar3 != 0);
              return 0;
            }
            goto LAB_c054f3de;
          }
          uVar4 = puVar2[3];
          puVar2 = puVar2 + 2;
        } while (uVar4 != 0);
      }
      return 0xffffffea;
    }
    if (-1 < param_5 << 0x1f) {
      if (-1 < param_5 << 0x19) {
        uVar3 = (1 << (param_4 & 0xff)) - 1;
        if (uVar1 - 1 <= uVar3) {
          uVar3 = uVar1 - 1;
        }
        return uVar3;
      }
LAB_c054f3de:
      uVar3 = 1 << (param_4 & 0xff);
      if (uVar1 == uVar3) {
        return 0;
      }
      goto LAB_c054f3a0;
    }
  }
LAB_c054f39c:
  uVar3 = 1 << (param_4 & 0xff);
LAB_c054f3a0:
  if (uVar3 - 1 <= uVar1) {
    uVar1 = uVar3 - 1;
  }
  return uVar1;
}
