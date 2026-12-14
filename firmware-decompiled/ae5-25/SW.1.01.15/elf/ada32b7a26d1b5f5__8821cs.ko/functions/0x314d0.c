// 功能：实现 issue_probereq_p2p_ex：处理相关业务逻辑；调用 _rtw_get_current_time、_issue_probereq_p2p、ATOMIC_READ、rtw_msleep_os、rtw_get_oper_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，根据条件分支处理，包含循环遍历。
// 名称：issue_probereq_p2p_ex
// 地址：0x314d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 issue_probereq_p2p_ex(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;

  uVar7 = _rtw_get_current_time();
  iVar12 = 0;
  while( true ) {
    iVar8 = _issue_probereq_p2p(param_1,param_2,0 < param_4);
    iVar12 = iVar12 + 1;
    iVar9 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar9 == 1) || (iVar9 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar9 == 1)) break;
    if (iVar8 != 0 || (param_3 <= iVar12 || 0 >= param_4)) {
      if (param_3 <= iVar12) break;
      if (param_4 != 0 && iVar8 != 0) {
        return 1;
      }
    }
    else {
      rtw_msleep_os(param_4);
    }
  }
  if (iVar8 != 0) {
    return 1;
  }
  if (param_3 == 0 || param_4 == 0) {
    return 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x46a4);
    uVar10 = rtw_get_oper_ch(param_1);
    uVar7 = _rtw_get_passing_time_ms(uVar7);
    printk("%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms\n",&_LC1,&_LC1,"issue_probereq_p2p_ex",uVar11,
           uVar10,&_LC1,iVar12,param_3,uVar7);
    return 0;
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x46a4);
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  uVar5 = param_2[4];
  uVar6 = param_2[5];
  uVar10 = rtw_get_oper_ch(param_1);
  uVar7 = _rtw_get_passing_time_ms(uVar7);
  printk("%s%sRTW: %s(%s) to %02x:%02x:%02x:%02x:%02x:%02x, ch:%u%s, %d/%d in %u ms\n",&_LC1,&_LC1,
         "issue_probereq_p2p_ex",uVar11,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar10,&_LC1,iVar12,
         param_3,uVar7);
  return 0;
}
