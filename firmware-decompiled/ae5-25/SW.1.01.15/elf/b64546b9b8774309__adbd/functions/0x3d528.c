// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029df8、FUN_00029f88、FUN_00020326、memset，使用字符串 "buffer.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d528
// 地址：0x3d528
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0003d528(uint *param_1,uint param_2)

{
  uint uVar1;
  uint local_18;
  uint local_c;

  if (*param_1 < param_2) {
    if (param_1[2] < param_2) {
      uVar1 = (param_2 + 3) / 3 << 2;
      if (param_1[1] == 0) {
        local_c = FUN_00029df8(uVar1,"buffer.c",0x93);
      }
      else {
        local_c = FUN_00029f88(param_1[1],param_1[2],uVar1,"buffer.c",0x95);
      }
      if (local_c == 0) {
        FUN_00020326(7,0x69,0x41,"buffer.c",0x98);
        local_18 = 0;
      }
      else {
        param_1[1] = local_c;
        param_1[2] = uVar1;
        memset((void *)(param_1[1] + *param_1),0,param_2 - *param_1);
        *param_1 = param_2;
        local_18 = param_2;
      }
      param_2 = local_18;
    }
    else {
      memset((void *)(param_1[1] + *param_1),0,param_2 - *param_1);
      *param_1 = param_2;
    }
  }
  else {
    memset((void *)(param_1[1] + param_2),0,*param_1 - param_2);
    *param_1 = param_2;
  }
  return param_2;
}
