// 功能：获取全部文件路径时的遍历回调：仅当目录项类型为 File 时把其路径 push_back 到捕获的 vector<string>，返回 true 继续遍历。
// 名称：Descend
// 地址：0x342028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::Directory::Descend(Aws::FileSystem::DirectoryEntry const&) */

DirectoryEntry * Aws::FileSystem::Directory::Descend(DirectoryEntry *param_1)

{
  string *in_r2;

  if (*(int *)(in_r2 + 0x30) == 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("directoryEntry.fileType != FileType::File",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/Directory.cpp"
                  ,0xa4,
                  "Aws::UniquePtr<Aws::FileSystem::Directory> Aws::FileSystem::Directory::Descend(const Aws::FileSystem::DirectoryEntry&)"
                 );
  }
  OpenDirectory((FileSystem *)param_1,in_r2,in_r2 + 0x18);
  return param_1;
}
