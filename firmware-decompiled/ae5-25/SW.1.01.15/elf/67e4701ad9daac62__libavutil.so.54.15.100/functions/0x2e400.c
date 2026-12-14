// 功能：实现 av_ripemd_update：设置、写入或发送数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_ripemd_update
// 地址：0x2e400
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_ripemd_update(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  void *pvVar5;

  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar3 & 0x3f;
  uVar1 = uVar4 + param_3;
  uVar2 = uVar1;
  if (uVar1 < 0x40) {
    uVar2 = uVar4 + 0x10;
  }
  *(uint *)(param_1 + 8) = uVar3 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,param_3);
  if (0x3f < uVar1) {
    __n = 0x40 - uVar4;
    pvVar5 = param_2;
    memcpy((void *)(uVar4 + 0x10 + param_1),param_2,__n);
    (**(code **)(param_1 + 0x7c))
              (param_1 + 0x50,param_1 + 0x10,*(undefined1 *)(param_1 + 0x78),
               *(code **)(param_1 + 0x7c),pvVar5);
    if (0x7f - uVar4 < param_3) {
      do {
        (**(code **)(param_1 + 0x7c))
                  (param_1 + 0x50,(int)param_2 + __n,*(undefined1 *)(param_1 + 0x78));
        uVar2 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar2 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      uVar2 = 0x10;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar4 - 0x40);
      uVar2 = 0x10;
    }
  }
  memcpy((void *)(uVar2 + param_1),param_2,param_3);
  return;
}
