// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b816b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b81780
// 地址：0x41b81780
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b81780(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 local_828;
  undefined1 *local_824;
  undefined1 auStack_820 [2048];

  uVar1 = param_2 + param_1 * 8;
  local_828 = 0;
  while (param_2 < uVar1) {
    local_824 = auStack_820;
    param_2 = FUN_41b816b0(*(undefined4 *)(param_3 + 0x40),&local_828,param_2,uVar1,&local_824,0x100
                          );
    if (local_824 != auStack_820) {
      (**(code **)(param_3 + 8))((int)local_824 - (int)auStack_820 >> 3,auStack_820,param_3);
    }
  }
  return;
}
