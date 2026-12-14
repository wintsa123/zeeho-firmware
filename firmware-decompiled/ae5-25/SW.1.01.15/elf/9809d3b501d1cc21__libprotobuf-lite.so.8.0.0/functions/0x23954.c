// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::CopyingInputStreamAdaptor::Next、AllocateBufferIfNeeded、CARRY4、FreeBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x23954
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStreamAdaptor::Next(void const**, int*) */

undefined1 google::protobuf::io::CopyingInputStreamAdaptor::Next(void **param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *in_r2;
  void *pvVar2;
  void *pvVar3;

  if (*(char *)((int)param_1 + 9) == '\0') {
    AllocateBufferIfNeeded((CopyingInputStreamAdaptor *)param_1);
    pvVar3 = param_1[9];
    if (0 < (int)pvVar3) {
      *param_2 = (int)param_1[6] + ((int)param_1[8] - (int)pvVar3);
      *in_r2 = pvVar3;
      param_1[9] = (void *)0x0;
      return 1;
    }
    pvVar3 = (void *)(**(code **)(*(int *)param_1[1] + 8))(param_1[1],param_1[6],param_1[7]);
    param_1[8] = pvVar3;
    if (0 < (int)pvVar3) {
      pvVar2 = param_1[4];
      pvVar1 = param_1[6];
      param_1[4] = (void *)((int)pvVar2 + (int)pvVar3);
      param_1[5] = (void *)((int)param_1[5] +
                           ((int)pvVar3 >> 0x1f) + (uint)CARRY4((uint)pvVar2,(uint)pvVar3));
      *in_r2 = pvVar3;
      *param_2 = (int)pvVar1;
      return 1;
    }
    if (pvVar3 != (void *)0x0) {
      *(undefined1 *)((int)param_1 + 9) = 1;
    }
    FreeBuffer((CopyingInputStreamAdaptor *)param_1);
  }
  return 0;
}
