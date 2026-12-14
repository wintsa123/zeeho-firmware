// 功能：从用户空间向 kfifo 写入最多 len 字节：计算可用空间后调用 kfifo_copy_from_user，成功返回 0，用户访问失败返回 -EFAULT。
// 名称：__kfifo_from_user
// 地址：0xc053bc20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kfifo_from_user(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar1 = __udivsi3(param_3,param_1[3]);
  uVar4 = (param_1[2] + param_1[1] + 1) - *param_1;
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  iVar2 = kfifo_copy_from_user(param_1,param_2,uVar4,*param_1,param_4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar4 = uVar4 - iVar2;
    uVar3 = 0xfffffff2;
  }
  *param_1 = *param_1 + uVar4;
  return uVar3;
}
