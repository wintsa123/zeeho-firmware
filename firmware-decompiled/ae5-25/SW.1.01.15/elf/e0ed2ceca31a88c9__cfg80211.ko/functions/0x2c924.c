// 功能：实现 cfg80211_mgd_wext_connect：初始化、分配或创建对象并建立所需关联；调用 rtnl_is_locked、printk、dump_stack、kmemdup、cfg80211_connect，使用字符串 "net/wireless/wext-sme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mgd_wext_connect
// 地址：0x2c924
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mgd_wext_connect(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/wext-sme.c",0x18);
    dump_stack();
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (*(int *)(iVar1 + 0x30) << 0x1f < 0) {
    *(undefined4 *)(param_2 + 0x1ac) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_2 + 0x214);
    *(undefined4 *)(param_2 + 0x158) = *(undefined4 *)(param_2 + 0x218);
    if (*(int *)(param_2 + 0x210) == 0) {
      piVar3 = (int *)0x0;
      if (*(int *)(param_2 + 0x14c) == 0) {
        return 0;
      }
    }
    else {
      *(int *)(*(int *)(param_2 + 0x210) + 0x84) = (int)*(char *)(param_2 + 0x248);
      if (*(char *)(param_2 + 0x248) != -1) {
        *(undefined1 *)(param_2 + 0x15c) = 1;
      }
      if (*(int *)(param_2 + 0x14c) == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_2 + 0x210);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x84) == -1)) {
        iVar1 = *(int *)(param_2 + 0x10);
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)kmemdup(iVar1,0x88,0x24000c0);
        if (piVar3 == (int *)0x0) {
          return -0xc;
        }
        *piVar3 = (int)(piVar3 + 0x14);
        piVar3[5] = (int)piVar3 + 0x5d;
        piVar3[10] = (int)piVar3 + 0x6a;
        piVar3[0xf] = (int)piVar3 + 0x77;
        iVar1 = *(int *)(param_2 + 0x10);
      }
    }
    iVar2 = 0;
    if (*(char *)(param_2 + 0x24a) != '\0') {
      iVar2 = param_2 + 0x222;
    }
    iVar1 = cfg80211_connect(param_1,iVar1,param_2 + 0x138,piVar3,iVar2);
    if (iVar1 != 0) {
      kzfree(piVar3);
      return iVar1;
    }
  }
  return 0;
}
