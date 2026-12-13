// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x34a9b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::Array(Aws::Utils::Array<unsigned char> const&) */

Array<unsigned_char> * __thiscall
Aws::Utils::Array<unsigned_char>::Array(Array<unsigned_char> *this,Array *param_1)

{
  uchar *puVar1;
  int iVar2;
  uchar *puVar3;
  int iVar4;

  *(undefined ***)this = &PTR__Array_0065d2f0;
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
  unique_ptr<Aws::ArrayDeleter<unsigned_char>,void>
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::operator=
            ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),
             (_func_decltype_nullptr *)0x0);
  if (*(int *)(this + 4) != 0) {
    puVar1 = NewArray<unsigned_char>(*(uint *)(this + 4),PTR_s_Aws_Array_006715c0);
    std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::reset
              ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8),puVar1);
    puVar1 = (uchar *)std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                 (param_1 + 8));
    iVar2 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                      ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(param_1 + 8));
    iVar4 = *(int *)(param_1 + 4);
    puVar3 = (uchar *)std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                                ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)
                                 (this + 8));
    std::copy<unsigned_char*,unsigned_char*>(puVar1,(uchar *)(iVar2 + iVar4),puVar3);
  }
  return this;
}
