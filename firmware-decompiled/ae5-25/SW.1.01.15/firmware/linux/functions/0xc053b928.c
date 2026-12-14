// 功能：用调用者提供的外部缓冲区初始化 kfifo：校验 size 为 2 的幂并记录结构字段、重置 in/out 为 0，参数非法返回 -EINVAL。
// 名称：__kfifo_init
// 地址：0xc053b928
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kfifo_init(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __udivsi3(param_3,param_4);
  if ((param_3 < param_4) || ((uVar1 - 1 & uVar1) != 0)) {
    uVar1 = 0x80000000 >> LZCOUNT(uVar1);
  }
  uVar2 = 0;
  uVar3 = uVar1;
  if (1 < uVar1) {
    uVar3 = uVar1 - 1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar1 < 2) {
    uVar3 = 0;
  }
  param_1[3] = param_4;
  if (uVar1 < 2) {
    uVar2 = 0xffffffea;
  }
  param_1[4] = param_2;
  param_1[2] = uVar3;
  return uVar2;
}
