// 功能：实现 avformat_new_stream：初始化、分配或创建对象并建立所需关联；调用 av_realloc_array、av_mallocz、av_free、avcodec_alloc_context3、avpriv_set_pts_info，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：avformat_new_stream
// 地址：0xa4210
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int * avformat_new_stream(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;

  if ((*(uint *)(param_1 + 0x18) < 0x1fffffff) &&
     (iVar1 = av_realloc_array(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x18) + 1,4,
                               0x1fffffff,param_4), iVar1 != 0)) {
    *(int *)(param_1 + 0x1c) = iVar1;
    piVar2 = (int *)av_mallocz(0x2c0);
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)av_mallocz(0x68);
      piVar2[0x31] = (int)puVar3;
      if (puVar3 == (undefined4 *)0x0) {
        av_free(piVar2);
        piVar2 = (int *)0x0;
      }
      else {
        *puVar3 = 0;
        puVar3[1] = 0x80000000;
        iVar1 = avcodec_alloc_context3(param_2);
        iVar4 = *(int *)(param_1 + 4);
        piVar2[2] = iVar1;
        if (iVar4 == 0) {
          iVar1 = *(int *)(param_1 + 0x18);
          uVar5 = 0;
          piVar2[0xc] = 0;
          piVar2[0xd] = -0x80000000;
          piVar2[0xe] = 0;
          piVar2[0xf] = -0x80000000;
          *piVar2 = iVar1;
        }
        else {
          *(undefined4 *)(iVar1 + 0x48) = 0;
          avpriv_set_pts_info(piVar2,0x21,1,90000);
          iVar1 = *(int *)(param_1 + 0x18);
          iVar4 = *(int *)(param_1 + 4);
          uVar5 = 0;
          piVar2[0xc] = 0;
          piVar2[0xd] = -0x80000000;
          piVar2[0xe] = 0;
          piVar2[0xf] = -0x80000000;
          *piVar2 = iVar1;
          if (iVar4 != 0) {
            uVar5 = 0x7ffeffffffffffff;
          }
        }
        iVar4 = *(int *)(param_1 + 0x530);
        puVar3 = (undefined4 *)piVar2[0x31];
        *(undefined8 *)(piVar2 + 0x36) = uVar5;
        iVar4 = *(int *)(iVar4 + 4);
        piVar2[0x34] = 0;
        piVar2[0x35] = -0x80000000;
        piVar2[0x7c] = 0;
        piVar2[0x7d] = -0x80000000;
        piVar2[0x38] = 0;
        piVar2[0x39] = -0x80000000;
        piVar2[0xa8] = 0;
        piVar2[0xa9] = -0x80000000;
        piVar2[0x44] = 0;
        piVar2[0x45] = -0x80000000;
        piVar2[0x46] = 0;
        piVar2[0x47] = -0x80000000;
        piVar2[0x48] = 0;
        piVar2[0x49] = -0x80000000;
        piVar2[0x4a] = 0;
        piVar2[0x4b] = -0x80000000;
        piVar2[0x4c] = 0;
        piVar2[0x4d] = -0x80000000;
        piVar2[0x4e] = 0;
        piVar2[0x4f] = -0x80000000;
        piVar2[0x50] = 0;
        piVar2[0x51] = -0x80000000;
        piVar2[0x52] = 0;
        piVar2[0x53] = -0x80000000;
        piVar2[0x54] = 0;
        piVar2[0x55] = -0x80000000;
        piVar2[0x56] = 0;
        piVar2[0x57] = -0x80000000;
        piVar2[0x58] = 0;
        piVar2[0x59] = -0x80000000;
        piVar2[0x5a] = 0;
        piVar2[0x5b] = -0x80000000;
        piVar2[0x5c] = 0;
        piVar2[0x5d] = -0x80000000;
        piVar2[0x5e] = 0;
        piVar2[0x5f] = -0x80000000;
        piVar2[0x60] = 0;
        piVar2[0x61] = -0x80000000;
        piVar2[0x62] = 0;
        piVar2[99] = -0x80000000;
        piVar2[100] = 0;
        piVar2[0x65] = -0x80000000;
        piVar2[0x3b] = 0x9c4;
        piVar2[0x7e] = 0;
        piVar2[0x14] = 0;
        piVar2[0x15] = 1;
        *puVar3 = 0;
        puVar3[1] = 0x80000000;
        puVar3[0x12] = 0;
        puVar3[0x13] = 0x80000000;
        puVar3[0x16] = 0;
        puVar3[0x17] = 0x80000000;
        piVar2[0xab] = iVar4;
        *(int *)(param_1 + 0x18) = iVar1 + 1;
        *(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) = piVar2;
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}
