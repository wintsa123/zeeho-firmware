// 功能：功能未能确认；时钟框架的获取路径（clk_get_sys），调用 mutex_lock、__clk_create_clk、__clk_get。
// 名称：clk_get_sys
// 地址：0xc054cf50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_get_sys(char *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;

  mutex_lock(&DAT_c081d5c8);
  if (param_1 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  if (param_2 != (char *)0x0) {
    uVar4 = uVar4 + 1;
  }
  if ((undefined4 **)DAT_c081d5d4 != &DAT_c081d5d4) {
    puVar6 = (undefined4 *)0x0;
    uVar5 = 0;
    puVar3 = DAT_c081d5d4;
    do {
      if ((char *)puVar3[2] == (char *)0x0) {
        uVar2 = 0;
LAB_c054cf9e:
        if ((char *)puVar3[3] == (char *)0x0) {
LAB_c054cfb2:
          if (uVar5 < uVar2) {
            puVar6 = puVar3;
            if (uVar2 == uVar4) break;
            uVar5 = uVar2;
          }
        }
        else if (param_2 != (char *)0x0) {
          iVar1 = strcmp((char *)puVar3[3],param_2);
          if (iVar1 == 0) {
            uVar2 = uVar2 + 1;
            goto LAB_c054cfb2;
          }
        }
      }
      else if (param_1 != (char *)0x0) {
        uVar2 = 2;
        iVar1 = strcmp((char *)puVar3[2],param_1);
        if (iVar1 == 0) goto LAB_c054cf9e;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c081d5d4);
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = __clk_create_clk(puVar6[5],param_1,param_2);
      if ((uVar4 < 0xfffff001) && (iVar1 = __clk_get(), iVar1 == 0)) {
        __clk_free_clk(uVar4);
        mutex_unlock(&DAT_c081d5c8);
        return 0xfffffffe;
      }
      mutex_unlock(&DAT_c081d5c8);
      return uVar4;
    }
  }
  mutex_unlock(&DAT_c081d5c8);
  return 0xfffffffe;
}
