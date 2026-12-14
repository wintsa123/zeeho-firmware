// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00057bc8
// 地址：0x57bc8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057bc8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  *(int *)(param_1 + 0xd92c) = param_3;
  *(undefined4 *)(param_1 + 0xd780) = param_2;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0xd930) = 0;
    *(undefined4 *)(param_1 + 0xd8d4) = 0;
    *(undefined4 *)(param_1 + 0xd8c4) = 0;
    *(undefined4 *)(param_1 + 0xd8c8) = 0;
    *(undefined4 *)(param_1 + 0xd8bc) = 0;
    *(undefined4 *)(param_1 + 0xd8d0) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd8cc) = 0;
    *(undefined4 *)(param_1 + 0xd8c0) = 0;
    *(undefined4 *)(param_1 + 0xd8f0) = 0;
    *(undefined4 *)(param_1 + 0xd8e0) = 0;
    *(undefined4 *)(param_1 + 0xd8ec) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd8e4) = 0;
    *(undefined4 *)(param_1 + 0xd8d8) = 0;
    *(undefined4 *)(param_1 + 0xd8e8) = 0;
    *(undefined4 *)(param_1 + 0xd8dc) = 0;
    *(undefined4 *)(param_1 + 0xd90c) = 0;
    *(undefined4 *)(param_1 + 0xd8fc) = 0;
    *(undefined4 *)(param_1 + 0xd908) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd900) = 0;
    *(undefined4 *)(param_1 + 0xd8f4) = 0;
    *(undefined4 *)(param_1 + 0xd904) = 0;
    *(undefined4 *)(param_1 + 0xd8f8) = 0;
    *(undefined4 *)(param_1 + 0xd924) = 0x5bb1a2bc;
    *(undefined4 *)(param_1 + 0xd928) = 0;
    *(undefined4 *)(param_1 + 0xd918) = 0;
    *(undefined4 *)(param_1 + 0xd91c) = 0;
    *(undefined4 *)(param_1 + 0xd910) = 0;
    *(undefined4 *)(param_1 + 0xd920) = 0;
    *(undefined4 *)(param_1 + 0xd914) = 0;
    *(undefined4 *)(param_1 + 0xd934) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd938) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd940) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd93c) = 0x42c80000;
    *(undefined4 *)(param_1 + 0xd944) = 0;
    *(undefined4 *)(param_1 + 0xd948) = 0;
    *(undefined4 *)(param_1 + 0xd94c) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd950) = 0;
    *(undefined4 *)(param_1 + 0xd954) = 0;
    *(undefined4 *)(param_1 + 0xd958) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd95c) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd964) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd960) = 0x42c80000;
    *(undefined4 *)(param_1 + 0xd968) = 0;
    *(undefined4 *)(param_1 + 0xd96c) = 0;
    *(undefined4 *)(param_1 + 0xd970) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd974) = 0;
    *(undefined4 *)(param_1 + 0xd978) = 0;
    *(undefined4 *)(param_1 + 0xd97c) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd980) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd988) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd984) = 0x42c80000;
    *(undefined4 *)(param_1 + 0xd98c) = 0;
    *(undefined4 *)(param_1 + 0xd990) = 0;
    *(undefined4 *)(param_1 + 0xd994) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd998) = 0;
    *(undefined4 *)(param_1 + 0xd99c) = 0;
    *(undefined4 *)(param_1 + 0xd9a8) = 0x42c80000;
    *(undefined4 *)(param_1 + 0xd9a0) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd9a4) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd9ac) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd9b0) = 0;
    *(undefined4 *)(param_1 + 0xd9b4) = 0;
    *(undefined4 *)(param_1 + 0xd9b8) = 0xc2c80000;
    *(undefined4 *)(param_1 + 0xd9bc) = 0;
    *(undefined4 *)(param_1 + 0xd9c0) = 0;
  }
  if ((param_4 == 0) && (*(int *)(param_1 + 0xdbfc) == 0)) {
    *(undefined4 *)(param_1 + 0xdbd8) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0xdbd8) = 1;
  memset((void *)(param_1 + 0xd9d4),0,500);
  return;
}
