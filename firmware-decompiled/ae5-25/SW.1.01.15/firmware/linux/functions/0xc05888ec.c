// 功能：根据 cache 信息字段是否有效决定 cache sysfs 属性可见性：针对 size/level/shared_cpu_list 等属性逐项返回 mode 或 0。
// 名称：cache_default_attrs_is_visible
// 地址：0xc05888ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 cache_default_attrs_is_visible(int param_1,int param_2)

{
  undefined2 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x44);
  uVar1 = *(undefined2 *)(param_2 + 4);
  if (param_2 == -0x3f7de654) {
    if (*piVar2 == 0) {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_2 == -0x3f7de644) {
    if (piVar2[1] == 0) {
      uVar1 = 0;
    }
  }
  else {
    if ((param_2 == -0x3f7de634) || (param_2 == -0x3f7de624)) {
      if ((piVar2[7] & 1U) == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_2 == -0x3f7de614) {
      if (piVar2[2] == 0) {
        uVar1 = 0;
      }
    }
    else {
      if (param_2 == -0x3f7de604) {
LAB_c058896c:
        if (piVar2[6] == 0) {
          uVar1 = 0;
        }
        return uVar1;
      }
      if (param_2 == -0x3f7de5f4) {
        if (piVar2[3] == 0) {
          uVar1 = 0;
        }
      }
      else {
        if (param_2 == -0x3f7de5e4) goto LAB_c058896c;
        if (param_2 == -0x3f7de5d4) {
          if ((piVar2[8] & 3U) == 0) {
            uVar1 = 0;
          }
        }
        else {
          if (param_2 == -0x3f7de5c4) {
            if ((piVar2[8] & 0xcU) == 0) {
              uVar1 = 0;
            }
            return uVar1;
          }
          if (param_2 == -0x3f7de5b4) {
            if (piVar2[5] == 0) {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}
