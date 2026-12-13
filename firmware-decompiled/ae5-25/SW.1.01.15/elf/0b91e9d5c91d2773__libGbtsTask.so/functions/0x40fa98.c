// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fa98
// 地址：0x40fa98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040fa98(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;

  local_20 = param_2;
  local_1c = param_3;
  if (param_2 == 0) {
    (*_DAT_0ca00000)(0,0x17b,1,0x85);
    thunk_EXT_FUN_b4031000();
  }
  if (*(char *)(param_2 + 0xce) == '\0') {
    if (param_1 == 0x56) {
      if (*(char *)((uint)*(byte *)(param_2 + 0x1f2) * 0x50 + 0x4f240048) == '\x01') {
        (*_DAT_4fb40001)(4,param_2,&local_20,0,0,&local_20);
      }
      else {
        (*_DAT_4fb40001)(3,param_2,&local_20,0);
      }
    }
  }
  else {
    if (*(char *)(param_2 + 0xce) != '\x04') {
      uVar1 = thunk_EXT_FUN_b4031006(param_1,param_2,param_3);
      return uVar1;
    }
    if (param_1 != 0x59) {
      if (0x59 < param_1) {
        if (param_1 == 0x5c) {
          (*_DAT_17780001)(0x5c);
          return 0;
        }
        if (param_1 != 0x5d) {
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        *(undefined1 *)(param_2 + 0x293) = 0;
        (*_DAT_17780001)(param_3);
        return 0;
      }
      if (param_1 == 0x4c) {
        local_1c = param_2 + 0xcc;
      }
      else {
        if (param_1 == 0x57) {
          return 0;
        }
        if (param_1 != 0x58) {
          return 0;
        }
      }
    }
    (*_DAT_4fb40001)(1,param_2,&local_20,0,0,&local_20);
  }
  return 0;
}
