// 功能：实现 Next：处理相关业务逻辑；调用 google::protobuf::io::ArrayInputStream::Next，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Next
// 地址：0x230f0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayInputStream::Next(void const**, int*) */

undefined4 __thiscall
google::protobuf::io::ArrayInputStream::Next(ArrayInputStream *this,void **param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  if (iVar3 < *(int *)(this + 8)) {
    iVar2 = *(int *)(this + 8) - iVar3;
    if (*(int *)(this + 0xc) <= iVar2) {
      iVar2 = *(int *)(this + 0xc);
    }
    *(int *)(this + 0x14) = iVar2;
    *param_1 = (void *)(iVar3 + *(int *)(this + 4));
    *param_2 = iVar2;
    uVar1 = 1;
    *(int *)(this + 0x10) = *(int *)(this + 0x10) + *(int *)(this + 0x14);
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(this + 0x14) = 0;
  }
  return uVar1;
}
