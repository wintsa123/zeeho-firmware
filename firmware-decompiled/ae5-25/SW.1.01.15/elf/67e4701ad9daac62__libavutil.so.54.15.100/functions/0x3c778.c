// 功能：实现 av_stereo3d_create_side_data：初始化、分配或创建对象并建立所需关联；调用 av_frame_new_side_data，根据条件分支处理，读写参数对象字段。
// 名称：av_stereo3d_create_side_data
// 地址：0x3c778
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_stereo3d_create_side_data
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = av_frame_new_side_data(param_1,2,8,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    **(undefined8 **)(iVar1 + 4) = 0;
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
