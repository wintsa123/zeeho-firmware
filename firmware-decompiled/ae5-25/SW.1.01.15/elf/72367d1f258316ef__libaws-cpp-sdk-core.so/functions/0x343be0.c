// 功能：unique_ptr<Directory, Aws::Deleter>::reset：将新指针与内部指针交换，若旧指针非空则通过 Aws::Deleter 释放旧 Directory。
// 名称：reset
// 地址：0x343be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::reset(Aws::FileSystem::Directory*) */

void __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::reset
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          Directory *param_1)

{
  Directory **ppDVar1;
  Deleter<Aws::FileSystem::Directory> *this_00;
  type *ptVar2;
  Directory *local_18;
  unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *local_14;

  local_18 = param_1;
  local_14 = this;
  ppDVar1 = (Directory **)
            __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
            _M_ptr((__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                    *)this);
  swap<Aws::FileSystem::Directory*>(ppDVar1,&local_18);
  if (local_18 != (Directory *)0x0) {
    this_00 = (Deleter<Aws::FileSystem::Directory> *)get_deleter(local_14);
    ptVar2 = move<Aws::FileSystem::Directory*&>(&local_18);
    Aws::Deleter<Aws::FileSystem::Directory>::operator()(this_00,*(Directory **)ptVar2);
  }
  return;
}
