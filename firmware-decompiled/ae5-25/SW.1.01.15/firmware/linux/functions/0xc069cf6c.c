// 功能：检查 cleanup_prefix_route。
// 名称：check_cleanup_prefix_route
// 地址：0xc069cf6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_cleanup_prefix_route(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *__s1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  iVar4 = param_1[0x19];
  *param_2 = -30000;
  piVar1 = (int *)(iVar4 + 4);
  piVar2 = (int *)*piVar1;
  if (piVar1 == piVar2) {
    uVar6 = 1;
  }
  else {
    uVar6 = 1;
    do {
      __s1 = piVar2 + -0x1d;
      if ((((param_1 != __s1) && (uVar3 = param_1[4], piVar2[-0x19] == uVar3)) &&
          ((uVar5 = uVar3 >> 5, uVar5 == 0 || (iVar4 = memcmp(__s1,param_1,uVar5 << 2), iVar4 == 0))
          )) && (((uVar3 & 0x1f) == 0 ||
                 (uVar3 = -1 << (0x20 - (uVar3 & 0x1f) & 0xff),
                 ((__s1[uVar5] ^ param_1[uVar5]) &
                 (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18)) == 0)))) {
        if ((piVar2[-0x14] & 0x280U) != 0) {
          return 0;
        }
        uVar3 = piVar2[-0x18];
        if (uVar3 == 0xffffffff) {
          iVar4 = -100;
        }
        else {
          if (0x147ae13 < uVar3) {
            uVar3 = 0x147ae14;
          }
          iVar4 = uVar3 * 100;
        }
        if (*param_2 - (iVar4 + piVar2[-0x11]) < 0) {
          *param_2 = iVar4 + piVar2[-0x11];
        }
        uVar6 = 2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar1 != piVar2);
  }
  return uVar6;
}
