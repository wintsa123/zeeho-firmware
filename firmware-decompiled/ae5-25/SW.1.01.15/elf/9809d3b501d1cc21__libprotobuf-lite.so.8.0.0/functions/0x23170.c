// 功能：实现 Skip：处理相关业务逻辑；调用 google::protobuf::io::CopyingInputStream::Skip，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：Skip
// 地址：0x23170
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStream::Skip(int) */

int __thiscall google::protobuf::io::CopyingInputStream::Skip(CopyingInputStream *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1018 [4100];

  if (param_1 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = param_1 - iVar2;
      if (0xfff < iVar1) {
        iVar1 = 0x1000;
      }
      iVar1 = (**(code **)(*(int *)this + 8))(this,auStack_1018,iVar1);
    } while ((0 < iVar1) && (iVar2 = iVar2 + iVar1, iVar2 < param_1));
  }
  return iVar2;
}
