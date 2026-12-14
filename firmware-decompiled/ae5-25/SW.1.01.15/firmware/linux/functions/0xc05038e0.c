// 功能：用于 /proc/keys 的 seq start 函数：从 key_serial_tree 取最小节点（或按位置继续）返回起始 key 指针，同时初始化遍历位置。
// 名称：proc_keys_start
// 地址：0xc05038e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int proc_keys_start(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (((int)param_2[1] < (int)(uint)(*param_2 < 0x80000000)) && (_DAT_c0845db4 != 0)) {
    iVar3 = _DAT_c0845db4;
    iVar5 = 0;
    do {
      while( true ) {
        iVar1 = *(int *)(iVar3 + -4);
        iVar2 = iVar3 + -8;
        if (iVar1 <= (int)*param_2) break;
        if ((iVar5 != 0) && (*(int *)(iVar5 + 4) <= iVar1)) {
          iVar2 = iVar5;
        }
        iVar3 = *(int *)(iVar3 + 8);
        iVar5 = iVar2;
        if (iVar3 == 0) goto LAB_c0503920;
      }
      if ((int)*param_2 <= iVar1) {
        iVar5 = iVar2;
        break;
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0);
LAB_c0503920:
    if (iVar5 != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x20) + 0x24) == -1) {
        do {
          iVar3 = rb_next(iVar5 + 8);
          iVar5 = iVar3 + -8;
          if (iVar3 == 0) {
            return 0;
          }
        } while (*(int *)(*(int *)(iVar3 + 0x18) + 0x24) == -1);
        if (iVar5 == 0) {
          return 0;
        }
      }
      uVar4 = *(uint *)(iVar5 + 4);
      *param_2 = uVar4;
      param_2[1] = (int)uVar4 >> 0x1f;
      return iVar5 + 8;
    }
  }
  return 0;
}
