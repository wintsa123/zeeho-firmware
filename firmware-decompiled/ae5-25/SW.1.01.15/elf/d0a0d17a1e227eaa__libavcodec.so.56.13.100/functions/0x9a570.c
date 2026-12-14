// 功能：实现 avpicture_alloc：初始化、分配或创建对象并建立所需关联；调用 av_image_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avpicture_alloc
// 地址：0x9a570
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpicture_alloc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = av_image_alloc(param_1,param_1 + 8,param_3,param_4,param_2,1);
  if (iVar4 < 0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_1 = 0;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = 0;
    param_1[5] = uVar1;
    param_1[6] = uVar2;
    param_1[7] = uVar3;
    param_1[8] = 0;
    param_1[9] = uVar1;
    param_1[10] = uVar2;
    param_1[0xb] = uVar3;
    param_1[0xc] = 0;
    param_1[0xd] = uVar1;
    param_1[0xe] = uVar2;
    param_1[0xf] = uVar3;
    return iVar4;
  }
  return 0;
}
