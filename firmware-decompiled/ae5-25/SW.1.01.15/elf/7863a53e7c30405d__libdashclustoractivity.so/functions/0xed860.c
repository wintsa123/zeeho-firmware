// 功能：通过共享指针控制块中的删除器间接清理对象，具体析构目标待核。
// 名称：deleter
// 地址：0xed860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<DrawSOCProgressbar,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<DrawSOCProgressbar,QtSharedPointer::NormalDeleter>::deleter
               (ExternalRefCountData *param_1)

{
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000ed868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  return;
}
