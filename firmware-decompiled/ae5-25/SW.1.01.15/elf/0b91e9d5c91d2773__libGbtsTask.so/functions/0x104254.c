// 功能：实现 hidd_connect：初始化、分配或创建对象并建立所需关联；调用 block、ap_is_log_enable、get_log_level、__android_log_print、FUN_0014bb60，使用字符串 "%s: %04X:%02X:%06X"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hidd_connect
// 地址：0x104254
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014bf0c) */

void hidd_connect(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s: %04X:%02X:%06X","hidd_connect",
                        *(undefined2 *)((int)param_1 + 6),*(undefined1 *)(param_1 + 1),*param_1);
  }
  iVar2 = g_hiddmaininst;
  if (DAT_0047a838 == (char *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "%s, Hid Init fail";
LAB_000dff8c:
        __android_log_print(6,&DAT_002fd634,pcVar4,"hidd_connect");
        return;
      }
      goto LAB_0010434c;
    }
  }
  else if (*DAT_0047a838 == '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "%s : idle_s";
        goto LAB_000dff8c;
      }
      goto LAB_0010434c;
    }
  }
  else {
    if (*DAT_0047a838 != '\x03') {
      if (iVar1 == __stack_chk_guard) {
        if (g_hiddmaininst == 0) {
          return;
        }
        uVar3 = param_1[1];
        *(undefined4 *)(g_hiddmaininst + 0x10) = *param_1;
        *(undefined4 *)(iVar2 + 0x14) = uVar3;
        *(undefined4 *)(iVar2 + 0x84) = 4;
        FUN_0014bb60(iVar2,0x11);
        return;
      }
      goto LAB_0010434c;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar4 = "%s : already connected";
        goto LAB_000dff8c;
      }
      goto LAB_0010434c;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0010434c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
