// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// 名称：FUN_4154b6d8
// 地址：0x4154b6d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154b6d8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((char)param_1[9] == '\0') {
    uVar1 = (*(code *)**(undefined4 **)param_1[6])
                      ((undefined4 *)param_1[6],*param_1 + param_1[2] * 2,param_1[3],param_1[0xc],
                       param_1 + 0xb,*(byte *)(param_1 + 5) & 1,param_3);
  }
  else {
    param_1[0xb] = param_1[10];
    *(undefined1 *)(param_1 + 9) = 0;
    uVar1 = 1;
  }
  return uVar1;
}
