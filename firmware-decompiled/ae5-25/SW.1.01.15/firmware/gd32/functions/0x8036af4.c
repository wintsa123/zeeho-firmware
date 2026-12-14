// 功能：产测会话状态处理。按收到的类别校验请求并选择短应答或数据应答，通过 0x8036ae4 提交结果，特定运行阶段还会通知电源状态机。
// 名称：FUN_08036af4
// 地址：0x8036af4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_08036af4(char *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char local_18 [8];

  local_18[0] = *param_1;
  if ((byte)(local_18[0] - 1U) < 2) {
    if (local_18[0] == '\x01') {
      FUN_08020034(param_1,9);
      if (*(int *)(param_1 + 1) * 0x7e7 == *(int *)(param_1 + 5)) {
        DAT_200078ed = '\x01';
        FUN_0803e584();
        FUN_0804ab48();
        uVar1 = FUN_0804aba4();
        local_18[0] = -0x7f;
        local_18[1] = 0;
        local_18[2] = (char)uVar1;
        local_18[3] = (char)((uint)uVar1 >> 8);
        local_18[4] = (char)((uint)uVar1 >> 0x10);
        local_18[5] = (char)((uint)uVar1 >> 0x18);
        FUN_08036ae4(local_18,6);
        uVar2 = 1;
      }
      else {
        local_18[0] = -0x7f;
        local_18[1] = 1;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        FUN_08036ae4(local_18,2);
        uVar2 = 0xff;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 1);
      iVar4 = *(int *)(param_1 + 5);
      FUN_08020034(param_1,9);
      if ((DAT_200078ed == '\x01') && (iVar3 * 0x7e7 == iVar4)) {
        local_18[0] = -0x7e;
        local_18[1] = 0;
        DAT_20007ef0 = 1;
        FUN_08036ae4(local_18,2);
        iVar3 = FUN_08021584();
        if (iVar3 == 9) {
          uVar2 = 0;
        }
        else {
          FUN_08020e20(4);
          uVar2 = 0;
        }
      }
      else {
        local_18[0] = -0x7e;
        local_18[1] = 8;
        FUN_08036ae4(local_18,2);
        uVar2 = 0xff;
      }
    }
  }
  else {
    local_18[1] = 1;
    FUN_08036ae4(local_18,2);
    uVar2 = 0xff;
  }
  return uVar2;
}
