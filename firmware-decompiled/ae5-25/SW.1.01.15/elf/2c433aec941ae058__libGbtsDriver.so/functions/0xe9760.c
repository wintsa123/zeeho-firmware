// 功能：QCA6125 补丁 0x240e0，先以长度 3 验证输入，按当前状态生成响应，成功时把输入 +3 复制到响应 +6 并通知提交。
// 名称：FUN_000e9760
// 地址：0xe9760
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x240e0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e9760(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uStack_20;

  uVar1 = *param_1;
  iVar4 = (*(code *)*_DAT_000241e8)(param_1,_DAT_000241e4,3);
  puVar3 = _DAT_000241bc;
  puVar2 = _DAT_000241b4;
  if (iVar4 == 0) {
    return;
  }
  if ((*(char *)(_DAT_000241ec + 0x16) == '\0') && (iVar4 = func_0x0005547c(), iVar4 == 0)) {
    if (*(char *)(_DAT_000241f0 + 0x18) == '\x02') {
      iVar4 = (*(code *)*puVar2)(2,uVar1,0xd);
      if (iVar4 == 0) {
        return;
      }
    }
    else if (*(char *)((int)param_1 + 3) == '\x01') {
      iVar4 = FUN_000e8fd0(param_1);
      if (iVar4 == 1) {
        uStack_20 = FUN_000e8ae2(param_1);
      }
      else {
        uStack_20 = 0x12;
      }
      iVar4 = (*(code *)*puVar2)(2,uVar1,uStack_20);
      if (iVar4 == 0) {
        return;
      }
    }
    else {
      if (*(char *)((int)param_1 + 3) != '\x02') {
        return;
      }
      iVar4 = FUN_000e964a(uVar1,0);
      if (iVar4 == 0) {
        return;
      }
      iVar4 = (*(code *)*puVar2)(2,uVar1,0);
      if (iVar4 == 0) {
        return;
      }
    }
  }
  else {
    iVar4 = (*(code *)*puVar2)(2,uVar1,0xd);
    if (iVar4 == 0) {
      return;
    }
  }
  *(undefined1 *)(iVar4 + 6) = *(undefined1 *)((int)param_1 + 3);
  (*(code *)*puVar3)();
  return;
}
