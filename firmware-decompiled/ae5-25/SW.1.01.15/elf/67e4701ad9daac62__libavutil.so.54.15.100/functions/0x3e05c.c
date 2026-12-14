// 功能：实现 av_xtea_crypt：处理相关业务逻辑；调用 FUN_0003d420，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_xtea_crypt
// 地址：0x3e05c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_xtea_crypt(undefined4 param_1,byte *param_2,byte *param_3,int param_4,byte *param_5,
                  int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_4 + -1;
  if (param_6 == 0) {
    while (iVar1 = iVar2, param_4 != 0) {
      if (param_5 == (byte *)0x0) {
        FUN_0003d420(param_1,param_2,param_3,0,0);
      }
      else {
        *param_2 = *param_3 ^ *param_5;
        param_2[1] = param_3[1] ^ param_5[1];
        param_2[2] = param_3[2] ^ param_5[2];
        param_2[3] = param_3[3] ^ param_5[3];
        param_2[4] = param_3[4] ^ param_5[4];
        param_2[5] = param_3[5] ^ param_5[5];
        param_2[6] = param_3[6] ^ param_5[6];
        param_2[7] = param_3[7] ^ param_5[7];
        FUN_0003d420(param_1,param_2,param_2,0,0);
        uVar3 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)param_5 = *(undefined4 *)param_2;
        *(undefined4 *)(param_5 + 4) = uVar3;
      }
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar2 = iVar1 + -1;
      param_4 = iVar1;
    }
  }
  else {
    while (iVar1 = iVar2, param_4 != 0) {
      FUN_0003d420(param_1,param_2,param_3,param_6,param_5);
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar2 = iVar1 + -1;
      param_4 = iVar1;
    }
  }
  return;
}
