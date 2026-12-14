// 功能：实现 avio_open_dyn_buf：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、avio_alloc_context、av_free，操作全局量 LAB_0002dab4_1、LAB_0002da5c_1，根据条件分支处理，读写参数对象字段。
// 名称：avio_open_dyn_buf
// 地址：0x2f5e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avio_open_dyn_buf(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = av_mallocz(0x418);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0x400;
    iVar2 = avio_alloc_context(iVar1 + 0x14,0x400,1,iVar1,0,&LAB_0002dab4_1,&LAB_0002da5c_1);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      av_free(iVar1);
      uVar3 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      uVar3 = 0;
    }
  }
  return uVar3;
}
