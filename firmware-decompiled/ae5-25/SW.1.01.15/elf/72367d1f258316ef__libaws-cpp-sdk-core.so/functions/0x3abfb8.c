// 功能：取得目录中的下一个目录项：跳过 . 与 ..，调用 readdir 构造 DirectoryEntry，目录句柄为空时断言失败。
// 名称：Next
// 地址：0x3abfb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::Next() */

DirectoryEntry * Aws::FileSystem::PosixDirectory::Next(void)

{
  bool bVar1;
  DirectoryEntry *in_r0;
  int iVar2;
  int in_r1;
  char *pcVar3;
  ostringstream aoStack_144 [200];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  DirectoryEntry aDStack_60 [68];
  int *local_1c;
  dirent *local_18;
  char local_11;

  if (*(int *)(in_r1 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_dir",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/platform/linux-shared/FileSystem.cpp"
                  ,0x3f,
                  "virtual Aws::FileSystem::DirectoryEntry Aws::FileSystem::PosixDirectory::Next()")
    ;
  }
  DirectoryEntry::DirectoryEntry(in_r0);
  local_11 = '\x01';
  while ((local_11 != '\0' &&
         (local_18 = readdir(*(DIR **)(in_r1 + 0x48)), local_18 != (dirent *)0x0))) {
    pcVar3 = local_18->d_name;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,pcVar3,aaStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    bVar1 = std::operator!=(asStack_7c,"..");
    if ((bVar1) && (bVar1 = std::operator!=(asStack_7c,"."), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      ParseFileInfo((dirent *)aDStack_60,SUB41(in_r1,0));
      DirectoryEntry::operator=(in_r0,aDStack_60);
      DirectoryEntry::~DirectoryEntry(aDStack_60);
      local_11 = '\0';
    }
    else {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_144);
        std::operator<<((ostream *)aoStack_144,"skipping . or ..");
        (**(code **)(*local_1c + 0x14))(local_1c,5,DAT_006717d8,aoStack_144);
        std::__cxx11::ostringstream::~ostringstream(aoStack_144);
      }
    }
    std::__cxx11::string::~string(asStack_7c);
  }
  return in_r0;
}
