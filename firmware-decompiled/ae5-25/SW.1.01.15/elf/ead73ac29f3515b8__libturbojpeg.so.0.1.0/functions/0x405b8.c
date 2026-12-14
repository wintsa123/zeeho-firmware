// 功能：实现 tjCompress：转换、编码或序列化数据；调用 tjBufSizeYUV、tjEncodeYUV2、tjCompress2，根据条件分支处理，读写参数对象字段。
// 名称：tjCompress
// 地址：0x405b8
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjCompress(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,int param_6,undefined4 param_7,undefined4 *param_8,
               undefined4 param_9,undefined4 param_10,uint param_11)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_2c [2];

  uVar3 = param_11;
  uVar1 = param_9;
  if ((int)(param_11 << 0x16) < 0) {
    local_2c[0] = tjBufSizeYUV(param_3,param_5,param_9);
    if (param_6 == 1) {
      uVar2 = 6;
    }
    else if (param_6 == 3) {
      uVar2 = uVar3 & 1;
    }
    else if (param_6 == 4) {
      if ((int)(uVar3 << 0x19) < 0) {
        uVar2 = 5 - (uVar3 & 1);
      }
      else {
        uVar2 = (uVar3 & 1) + 2;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
    tjEncodeYUV2(param_1,param_2,param_3,param_4,param_5,uVar2,param_7,uVar1,uVar3);
  }
  else {
    if (param_6 == 1) {
      uVar3 = 6;
    }
    else if (param_6 == 3) {
      uVar3 = param_11 & 1;
    }
    else if (param_6 == 4) {
      if ((int)(param_11 << 0x19) < 0) {
        uVar3 = 5 - (param_11 & 1);
      }
      else {
        uVar3 = (param_11 & 1) + 2;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
    tjCompress2(param_1,param_2,param_3,param_4,param_5,uVar3,&param_7,local_2c,param_9,param_10,
                param_11 | 0x400);
  }
  *param_8 = local_2c[0];
  return;
}
