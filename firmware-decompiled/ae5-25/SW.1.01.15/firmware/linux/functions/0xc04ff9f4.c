// 功能：更新密钥内容：检查写权限与 INSTANTIATED 状态，写锁下调用 type->update 替换 payload，失败时恢复标志并返回错误。
// 名称：key_update
// 地址：0xc04ff9f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int key_update(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [20];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = key_task_permission(param_1,*(undefined4 *)
                                       (*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x308),4);
  if (-1 < iVar1) {
    param_1 = param_1 & 0xfffffffe;
    if (*(int *)(*(int *)(param_1 + 0x48) + 0x18) == 0) {
      iVar1 = -0x5f;
    }
    else {
      __memzero(auStack_3c,0x24);
      uStack_20 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
      uStack_1c = 0x7fffffff;
      pcVar2 = *(code **)(*(int *)(param_1 + 0x48) + 0xc);
      uStack_28 = param_2;
      uStack_24 = param_3;
      if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(auStack_3c), -1 < iVar1)) {
        down_write(param_1 + 0x14);
        iVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x18))(param_1,auStack_3c);
        if (iVar1 == 0) {
          *(undefined2 *)(param_1 + 0x40) = 1;
        }
        up_write(param_1 + 0x14);
      }
      if (*(int *)(*(int *)(param_1 + 0x48) + 0xc) != 0) {
        (**(code **)(*(int *)(param_1 + 0x48) + 0x10))(auStack_3c);
      }
    }
  }
  return iVar1;
}
