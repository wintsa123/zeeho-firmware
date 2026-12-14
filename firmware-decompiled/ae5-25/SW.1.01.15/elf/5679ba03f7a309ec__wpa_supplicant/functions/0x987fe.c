// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009812c，使用字符串 "Sync > dot11RSNASAESync"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000987fe
// 地址：0x987fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000987fe(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x568) < *(uint *)(*(int *)(param_2 + 0x124) + 0x44)) {
    FUN_0009812c(param_2,0,"Sync > dot11RSNASAESync");
    uVar1 = 0xffffffff;
    *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
