// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "FT: Failed to add MDIE: short buffer, length=…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028380
// 地址：0x28380
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00028380(int param_1,undefined1 *param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;

  if (param_3 < 5) {
    FUN_000204c8(3,"FT: Failed to add MDIE: short buffer, length=%zu",param_3,param_4,param_4);
    uVar1 = 0;
  }
  else {
    *param_2 = 0x36;
    param_2[1] = 3;
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x5cc);
    if ((param_4 == 0) || (*(byte *)(param_4 + 1) < 3)) {
      uVar2 = *(undefined1 *)(param_1 + 0x61c);
    }
    else {
      uVar2 = *(undefined1 *)(param_4 + 4);
    }
    uVar1 = 5;
    param_2[4] = uVar2;
  }
  return uVar1;
}
