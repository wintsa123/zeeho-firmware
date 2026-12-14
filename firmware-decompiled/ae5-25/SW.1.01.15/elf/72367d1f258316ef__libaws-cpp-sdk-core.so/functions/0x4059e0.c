// 功能：累积 prelude 的 12 字节：填入状态缓冲 +4 起位置，累计已读字节，满 12 字节后切换到 prelude 解析状态 0x405839。
// 名称：FUN_004059e0
// 地址：0x4059e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004059e0(int param_1,void *param_2,uint param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x10) < 0xc) {
    if (param_3 < 0xcU - *(int *)(param_1 + 0x10)) {
      memcpy((void *)(*(int *)(param_1 + 0x10) + param_1 + 4),param_2,param_3);
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
    }
    else {
      memcpy((void *)(param_1 + 4 + *(int *)(param_1 + 0x10)),param_2,0xc - *(int *)(param_1 + 0x10)
            );
      *(undefined4 *)(param_1 + 0x10) = 0xc;
    }
    *param_4 = *param_4 + (*(int *)(param_1 + 0x10) - iVar1);
  }
  if (*(int *)(param_1 + 0x10) == 0xc) {
    *(undefined4 *)(param_1 + 0xc4) = 0x405839;
  }
  return 0;
}
