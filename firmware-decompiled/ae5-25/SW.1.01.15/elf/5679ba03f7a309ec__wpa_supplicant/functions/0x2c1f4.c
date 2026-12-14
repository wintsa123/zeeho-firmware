// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "DPP: Unknown URI version"，并访问全局量 LAB_0002c206，根据条件分支处理。
// 名称：FUN_0002c1f4
// 地址：0x2c1f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c1f4(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  cVar1 = *param_2;
  if (cVar1 == '1') {
    uVar2 = 1;
  }
  else if (cVar1 == '2') {
    uVar2 = 2;
  }
  else {
    if (cVar1 != '3') {
      FUN_000204c8(2,"DPP: Unknown URI version");
      goto LAB_0002c206;
    }
    uVar2 = 3;
  }
  *(undefined1 *)(param_1 + 0xa5) = uVar2;
LAB_0002c206:
  FUN_000204c8(2,"DPP: URI version: %d",*(undefined1 *)(param_1 + 0xa5));
  return 0;
}
