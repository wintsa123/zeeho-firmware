// 功能：实现 xmlParserInputBufferPush：设置、写入或发送数据；调用 xmlBufferAdd、xmlBufferCreate、xmlCharEncInFunc、FUN_00047c90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlParserInputBufferPush
// 地址：0x4899c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParserInputBufferPush(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;

  if (param_2 < 0) {
    iVar2 = 0;
  }
  else {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x1c) == 0)) {
      if (*(int *)(param_1 + 0xc) == 0) {
        iVar2 = xmlBufferAdd(*(undefined4 *)(param_1 + 0x10),param_3,param_2,0,param_4);
        if (iVar2 == 0) {
          return param_2;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x14);
        if (iVar2 == 0) {
          uVar1 = xmlBufferCreate();
          *(undefined4 *)(param_1 + 0x14) = uVar1;
          iVar2 = extraout_r3;
        }
        iVar2 = xmlBufferAdd(*(undefined4 *)(param_1 + 0x14),param_3,param_2,iVar2,param_4);
        if (iVar2 == 0) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 4);
          iVar2 = xmlCharEncInFunc(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          if (-1 < iVar2) {
            *(int *)(param_1 + 0x20) =
                 (iVar3 + *(int *)(param_1 + 0x20)) - *(int *)(*(int *)(param_1 + 0x14) + 4);
            return iVar2;
          }
          FUN_00047c90(0x608,0);
          *(undefined4 *)(param_1 + 0x1c) = 0x608;
        }
      }
    }
    iVar2 = -1;
  }
  return iVar2;
}
