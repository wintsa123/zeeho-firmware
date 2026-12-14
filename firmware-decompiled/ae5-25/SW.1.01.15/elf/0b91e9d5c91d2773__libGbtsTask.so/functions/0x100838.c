// 功能：实现 map_handle_notification_data：解析输入并执行相应处理流程；调用 __stack_chk_fail、FUN_000ff5fc，操作全局量 LAB_001008d2、LAB_00100866，根据条件分支处理，包含循环遍历。
// 名称：map_handle_notification_data
// 地址：0x100838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void map_handle_notification_data(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;

  iVar2 = __stack_chk_guard;
  iVar6 = 0;
  if (param_3 == 0) {
LAB_001008d2:
    if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar6);
    }
    return;
  }
  if (*(char *)(param_1 + 0x9d5) == '\0') {
    uVar4 = (uint)*(ushort *)(param_1 + 0x40a);
  }
  else {
    if (((*param_2 != '>') || (uVar4 = (uint)*(ushort *)(param_1 + 0x40a), uVar4 == 0)) ||
       (*(char *)(param_1 + 8) != '/')) {
      if (param_3 == 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        do {
          if ((param_2[uVar5] == '/') && (param_2[uVar5 + 1] == '>')) break;
          uVar5 = uVar5 + 1 & 0xffff;
        } while ((int)uVar5 < (int)(param_3 - 1));
      }
      if (param_3 <= uVar5) {
        iVar6 = 0;
        goto LAB_001008d2;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0x40a);
      *(undefined1 *)(param_1 + 0x9d5) = 0;
      goto LAB_00100866;
    }
    *(undefined1 *)(param_1 + 0x9d5) = 0;
  }
  uVar5 = 0;
LAB_00100866:
  iVar6 = 0;
  do {
    pcVar7 = param_2 + uVar5;
    if (param_2[uVar5] == '>') {
      if (uVar4 == 0) {
LAB_00100876:
        *(short *)(param_1 + 0x40a) = (short)uVar4 + 1;
        *(char *)(uVar4 + param_1 + 8) = *pcVar7;
      }
      else {
        *(undefined1 *)(uVar4 + param_1 + 7) = 0x2f;
        *(short *)(param_1 + 0x40a) = (short)(uVar4 + 1);
        *(char *)(uVar4 + param_1 + 8) = *pcVar7;
        *(undefined1 *)((uVar4 + 1 & 0xffff) + param_1 + 8) = 0;
        iVar3 = FUN_000ff5fc(param_1);
        if (iVar3 != 0) {
          iVar6 = iVar6 + 1;
        }
        *(undefined2 *)(param_1 + 0x40a) = 0;
      }
    }
    else {
      if (uVar4 < 0x400) goto LAB_00100876;
      *(undefined1 *)(param_1 + 0x408) = 0;
      iVar3 = FUN_000ff5fc(param_1);
      if (iVar3 != 0) {
        iVar6 = iVar6 + 1;
      }
      if (uVar5 < param_3) {
        cVar1 = *pcVar7;
        while (cVar1 != '\n') {
          uVar5 = uVar5 + 1 & 0xffff;
          if (param_3 <= uVar5) goto LAB_0010094a;
          cVar1 = param_2[uVar5];
        }
      }
      else {
LAB_0010094a:
        *(undefined1 *)(param_1 + 0x9d5) = 1;
      }
    }
    uVar5 = uVar5 + 1 & 0xffff;
    if (param_3 <= uVar5) goto LAB_001008d2;
    uVar4 = (uint)*(ushort *)(param_1 + 0x40a);
  } while( true );
}
