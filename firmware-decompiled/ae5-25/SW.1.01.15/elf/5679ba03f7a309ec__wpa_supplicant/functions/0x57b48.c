// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、FUN_000554a4，使用字符串 "Stop listen on %d MHz to allow a frame to be …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057b48
// 地址：0x57b48
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00057b48(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_14;

  piVar3 = &local_14;
  iVar1 = (**(code **)(*param_1 + 0x8bc))(*(undefined4 *)(*param_1 + 0x8ac));
  if ((((iVar1 == 0) && (local_14 != 0)) && (param_1[0x128] != 0)) &&
     (((param_2 != 0 && (iVar2 = param_1[0x129], 0 < iVar2)) && (param_2 != iVar2)))) {
    FUN_00054846(param_1,"Stop listen on %d MHz to allow a frame to be sent immediately on %d MHz",
                 iVar2,param_2,param_5,param_6,param_7,param_8,piVar3);
    FUN_000554a4(param_1,param_2);
  }
  return iVar1;
}
