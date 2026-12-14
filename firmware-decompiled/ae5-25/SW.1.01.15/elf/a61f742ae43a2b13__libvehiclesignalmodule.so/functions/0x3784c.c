// 功能：UploadDirectory 的实际执行体：构造 DirectoryTree 深度优先遍历目录，为每个文件挂接上传闭包，最后移除临时任务并释放目录树。
// 名称：FUN_0003784c
// 地址：0x3784c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_0003784c(undefined4 *param_1)

{
  void *pvVar1;
  string *psVar2;
  Directory *local_84;
  void *local_80 [2];
  undefined4 local_78;
  undefined1 *local_74;
  undefined1 auStack_70 [88];

  psVar2 = (string *)*param_1;
  Aws::FileSystem::DirectoryTree::DirectoryTree((DirectoryTree *)&local_84,psVar2);
  FUN_0003767c(auStack_70,psVar2 + 0x18);
  local_78 = 0;
  pvVar1 = operator_new(0x58);
  FUN_000377b0(pvVar1,auStack_70);
  local_74 = &LAB_00039dd4_1;
  local_78 = 0x3775d;
  local_80[0] = pvVar1;
  Aws::FileSystem::DirectoryTree::TraverseDepthFirst
            ((function *)&local_84,SUB41((_Function_base *)local_80,0));
  std::_Function_base::~_Function_base((_Function_base *)local_80);
  FUN_00034d5e(auStack_70);
  Aws::Transfer::TransferManager::RemoveTask(*(shared_ptr **)(psVar2 + 0x70));
  if (local_84 != (Directory *)0x0) {
    Aws::Delete<Aws::FileSystem::Directory>(local_84);
  }
  return;
}
