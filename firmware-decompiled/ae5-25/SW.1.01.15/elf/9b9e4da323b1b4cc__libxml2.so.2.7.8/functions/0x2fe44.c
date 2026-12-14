// 功能：实现 xmlByteConsumed：处理相关业务逻辑；调用 FUN_0002ed86，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlByteConsumed
// 地址：0x2fe44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int xmlByteConsumed(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_7d30;
  int local_7d2c;
  undefined1 auStack_7d28 [32004];

  if ((param_1 != 0) && (piVar4 = *(int **)(param_1 + 0x24), piVar4 != (int *)0x0)) {
    iVar2 = piVar4[4];
    if ((*piVar4 == 0) || (iVar5 = *(int *)(*piVar4 + 0xc), iVar5 == 0)) {
      return piVar4[9] + (iVar2 - piVar4[3]);
    }
    if (piVar4[5] - iVar2 < 1) {
      uVar3 = 0;
    }
    else if (*(int *)(iVar5 + 8) == 0) {
      if (*(int *)(iVar5 + 0x10) == 0) {
        return -1;
      }
      uVar3 = 0;
      do {
        local_7d2c = 32000;
        local_7d30 = piVar4[5] - iVar2;
        iVar1 = FUN_0002ed86(*(undefined4 *)(iVar5 + 0x10),auStack_7d28,&local_7d2c,iVar2,
                             &local_7d30);
        if (iVar1 < 0) {
          if (local_7d2c < 1) {
            return -1;
          }
          iVar1 = -2;
        }
        uVar3 = uVar3 + local_7d2c;
        iVar2 = iVar2 + local_7d30;
      } while (iVar1 == -2);
    }
    else {
      uVar3 = 0;
      do {
        local_7d30 = piVar4[5] - iVar2;
        local_7d2c = 32000;
        iVar1 = (**(code **)(iVar5 + 8))(auStack_7d28,&local_7d2c,iVar2,&local_7d30);
        if (iVar1 == -1) {
          return -1;
        }
        uVar3 = uVar3 + local_7d2c;
        iVar2 = iVar2 + local_7d30;
      } while (iVar1 == -2);
    }
    if (uVar3 <= *(uint *)(*piVar4 + 0x20)) {
      return *(uint *)(*piVar4 + 0x20) - uVar3;
    }
  }
  return -1;
}
