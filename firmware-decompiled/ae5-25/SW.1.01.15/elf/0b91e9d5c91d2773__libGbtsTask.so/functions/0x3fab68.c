// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fab68
// 地址：0x3fab68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003fab68(undefined4 param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char local_2c [4];
  int local_28;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined1 *local_18;

  iVar1 = _DAT_05200001;
  local_28 = _DAT_05200001;
  uVar2 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  *param_3 = 0x12;
  _DAT_7a180012 = (undefined2)param_1;
  uStack_20 = param_1;
  uStack_1c = param_2;
  local_18 = param_3;
  if (DAT_7a18000e == '\0') {
    if ((param_2 < DAT_ad50001f) && (*param_3 = 2, *(int *)(param_2 * 0x28 + 0x72e50000) != 0)) {
      DAT_7a180011 = '\x01';
      (*_DAT_3c880005)();
      uVar3 = 0;
      goto LAB_003fac6c;
    }
  }
  else {
    *param_3 = 2;
    DAT_7a180011 = '\0';
    if (DAT_ad50001f != 0) {
      do {
        if (*(int *)(uVar2 * 0x28 + 0x72e50000) != 0) {
          local_2c[uVar2] = '\x01';
          DAT_7a180011 = DAT_7a180011 + '\x01';
        }
        (*_DAT_12780001)((char)*(undefined2 *)(&DAT_7a180002 + uVar2 * 2),2);
        if ((DAT_1278000f == '\n') && (DAT_3c880005 == '\x01')) {
          (*_DAT_12780001)((char)*(undefined2 *)(&DAT_7a180002 + uVar2 * 2),8);
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < DAT_ad50001f);
      if (DAT_7a180011 != '\0') {
        uVar2 = 0;
        if (DAT_ad50001f != 0) {
          do {
            if (local_2c[uVar2] != '\0') {
              (*_DAT_3c500001)(uVar2);
            }
            uVar2 = uVar2 + 1 & 0xff;
          } while (uVar2 < DAT_ad50001f);
        }
        uVar3 = 0;
        goto LAB_003fac6c;
      }
    }
    *local_18 = 0;
    uVar2 = 0;
    do {
      (&DAT_7a18000f)[uVar2] = 0;
      if (*(int *)(&DAT_02600001 + uVar2 * 0x28) != 0) {
        (*_DAT_3c500001)(uVar2);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 2);
  }
  uVar3 = 1;
LAB_003fac6c:
  if (local_28 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar3;
}
