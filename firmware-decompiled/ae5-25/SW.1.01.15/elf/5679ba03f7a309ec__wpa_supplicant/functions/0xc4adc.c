// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020fe8、FUN_00020ea6、FUN_00020f40、FUN_000c310e，操作全局量 LAB_000c4b30，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c4adc
// 地址：0xc4adc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000c4adc(int param_1,uint param_2,uint param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_1c;

  if (param_1 == 0) {
LAB_000c4b30:
    local_1c = 0;
  }
  else {
    local_1c = 0;
    if (param_4 != 0) {
      if (param_5 == '\0') {
        local_1c = 0;
      }
      else {
        local_1c = param_2;
        local_1c = FUN_00020fe8(param_4);
        if (local_1c != 0) {
          iVar2 = param_1;
          for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x19c); uVar3 = uVar3 + 1) {
            if ((*(byte *)(iVar2 + 0x178) == param_2) && (*(byte *)(iVar2 + 0x179) == param_3)) {
              iVar1 = FUN_00020ea6(&local_1c,*(undefined1 *)(iVar2 + 0x180));
              if (iVar1 < 0) {
                FUN_00020f40(local_1c);
                goto LAB_000c4b30;
              }
              if (*(int *)(iVar2 + 0x17c) != 0) {
                FUN_000c310e(local_1c,*(int *)(iVar2 + 0x17c),*(undefined1 *)(iVar2 + 0x180));
              }
            }
            iVar2 = iVar2 + 0xc;
          }
        }
      }
    }
  }
  return local_1c;
}
